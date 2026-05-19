#include "lang/Object.h"


	Object::Object(){
		mParent = nullptr;
	}


	Object* Object::getParent(){
		return mParent;
	}

	const Object* Object::getParent() const {
		return mParent;
	}

	void Object::setParent(Object *parent) {
		mParent = parent;
	}
