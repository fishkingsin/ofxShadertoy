#include "ofApp.h"

//--------------------------------------------------------------
void ofApp::setup(){
	ofDisableArbTex();
	ofEnableAlphaBlending();
	ofSetLogLevel(OF_LOG_VERBOSE);
	if (!shadertoy.load("shaders/bufferA.frag", ofxShadertoy::Buffer::BufferA)) {
		ofLogError() << "Error loading shader!";
	}
	
	if (!shadertoy.load("shaders/bufferB.frag", ofxShadertoy::Buffer::BufferB)) {
		ofLogError() << "Error loading shader!";
	}
	
	if (!shadertoy.load("shaders/image.frag", ofxShadertoy::Buffer::Image)) {
		ofLogError() << "Error loading shader!";
	}
	
	int densityWidth = 512;
	int densityHeight = 512;
	
	fboA.allocate(densityWidth, densityHeight);
	fboB.allocate(densityWidth, densityHeight);
	shadertoy.setTexture(0, fboA);
	shadertoy.setTexture(1, fboB);
	ofSetFrameRate(60);
	shadertoy.setAdvanceTime(true);
}

//--------------------------------------------------------------
void ofApp::update(){

}

//--------------------------------------------------------------
void ofApp::draw(){
	
	shadertoy.setDimensions(ofGetWindowWidth(), ofGetWindowHeight());
	shadertoy.begin();
	shadertoy.setUniform1i("iFrame", ofGetFrameNum());
	ofDrawRectangle(0, 0, ofGetWindowWidth(), ofGetWindowHeight());
	shadertoy.end();
	
}

//--------------------------------------------------------------
void ofApp::exit(){

}

//--------------------------------------------------------------
void ofApp::keyPressed(int key){

}

//--------------------------------------------------------------
void ofApp::keyReleased(int key){

}

//--------------------------------------------------------------
void ofApp::mouseMoved(int x, int y ){

}

//--------------------------------------------------------------
void ofApp::mouseDragged(int x, int y, int button){

}

//--------------------------------------------------------------
void ofApp::mousePressed(int x, int y, int button){

}

//--------------------------------------------------------------
void ofApp::mouseReleased(int x, int y, int button){

}

//--------------------------------------------------------------
void ofApp::mouseScrolled(int x, int y, float scrollX, float scrollY){

}

//--------------------------------------------------------------
void ofApp::mouseEntered(int x, int y){

}

//--------------------------------------------------------------
void ofApp::mouseExited(int x, int y){

}

//--------------------------------------------------------------
void ofApp::windowResized(int w, int h){

}

//--------------------------------------------------------------
void ofApp::gotMessage(ofMessage msg){

}

//--------------------------------------------------------------
void ofApp::dragEvent(ofDragInfo dragInfo){ 

}
