/*
 * GameObject.h
 *
 *  Created on: 2024年7月5日
 *      Author: kunkka
 */

#ifndef GAMEOBJECT_H_
#define GAMEOBJECT_H_

#include "Object.h"

namespace GameObject {

class GameObject : public Object {
public:
	GameObject();
	virtual ~GameObject();
};

} /* namespace GameObject */

#endif /* GAMEOBJECT_H_ */
