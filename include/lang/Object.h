/*
 * Object.hpp
 *
 *  Created on: 2024年7月5日
 *      Author: kunkka
 */

#ifndef OBJECT_H_
#define OBJECT_H_

#include <iostream>
#include <string>

class Object {

private:
	Object *mParent;

public:
	Object();


	Object* getParent();

	const Object* getParent() const;

	void setParent(Object *parent);

private:

};

#endif /* OBJECT_H_ */
