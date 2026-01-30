#pragma once
#include "Core.h"

namespace Blaze {



	class BLAZE_API Application
	{
	public:
		Application();
	virtual	~Application();


		void Run();
	private:

	};


	Application* CreateApplication();




}