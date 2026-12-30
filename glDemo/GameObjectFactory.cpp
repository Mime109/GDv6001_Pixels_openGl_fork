#include "GameObjectFactory.h"
#include "GameObject.h"
#include "ExampleGO.h"
#include <assert.h>
#include "SandSimGO.h"
<<<<<<< HEAD
#include "PlayerGO.h"
#include "WandGO.h"
=======

>>>>>>> parent of acb54a8 (Player movement and sprite)
using std::string;

GameObject* GameObjectFactory::makeNewGO(string _type)
{
	printf("GAME OBJECT TYPE: %s \n", _type.c_str());
	if (_type == "GAME_OBJECT")
	{
		return new GameObject();
	}
	else if (_type == "EXAMPLE")
	{
		return new ExampleGO();
	}
	else if (_type == "SANDSIM")
	{
		return new SandSimGO();
	}
<<<<<<< HEAD
	else if (_type == "PLAYER")
	{
		return new PlayerGO();
	}
	else if (_type == "WAND")
	{
		return new WandGO();
	}
=======
>>>>>>> parent of acb54a8 (Player movement and sprite)
	else
	{
		printf("UNKNOWN GAME OBJECT TYPE: %s \n", _type.c_str());
		assert(0);
		return nullptr;
	}
}
