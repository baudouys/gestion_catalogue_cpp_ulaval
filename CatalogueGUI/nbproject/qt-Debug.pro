# This file is generated automatically. Do not edit.
# Use project properties -> Build -> Qt -> Expert -> Custom Definitions.
TEMPLATE = app
DESTDIR = dist/Debug/GNU-Linux
TARGET = CatalogueGUI
VERSION = 1.0.0
CONFIG -= debug_and_release app_bundle lib_bundle
CONFIG += debug 
PKGCONFIG +=
QT = core gui widgets
SOURCES += Aide.cpp AjoutElectronique.cpp AjoutVetement.cpp Menu.cpp SupprimerProduit.cpp main.cpp
HEADERS += Aide.h AjoutElectronique.h AjoutVetement.h Menu.h SupprimerProduit.h
FORMS += Aide.ui AjoutElectronique.ui AjoutVetement.ui Menu.ui SupprimerProduit.ui
RESOURCES +=
TRANSLATIONS +=
OBJECTS_DIR = build/Debug/GNU-Linux
MOC_DIR = 
RCC_DIR = 
UI_DIR = 
QMAKE_CC = gcc
QMAKE_CXX = g++
DEFINES += 
INCLUDEPATH += ../TP3Sources 
LIBS += ../TP3Sources/dist/Debug/GNU-Linux/libtp3sources.a  
