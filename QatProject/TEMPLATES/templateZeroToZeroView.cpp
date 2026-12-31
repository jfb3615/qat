#include "QatPlotWidgets/PlotView.h"
#include "QatPlotting/PlotStream.h"
#include <QApplication>
#include <QMainWindow>
#include <QToolBar>
#include <QAction>
#include <cstdlib>
#include <iostream>
#include <string>
int main (int argc, char * * argv) {

  // Automatically generated:-------------------------:

  std::string usage= std::string("usage: ") + argv[0]; 
  if (argc!=1) {
    std::cout << usage << std::endl;
  }


  QApplication     app(argc,argv);
  setLightPalette();
  
  QMainWindow window;
  QToolBar *toolBar=window.addToolBar("Tools");
  QAction  *quitAction=toolBar->addAction("Quit");
  
  quitAction->setShortcut(QKeySequence("q"));
  
  QObject::connect(quitAction, &QAction::triggered, &app, &QApplication::quit);

  PlotView view({0.0,1.0,0.0,1.0});
  window.setCentralWidget(&view);
  
  PlotStream (view.titleTextEdit())  << "" << PlotStream::EndP();
  PlotStream (view.xLabelTextEdit()) << "" << PlotStream::EndP();
  PlotStream (view.yLabelTextEdit()) << "" << PlotStream::EndP();

  window.show();
  app.exec();
  return 1;
}

