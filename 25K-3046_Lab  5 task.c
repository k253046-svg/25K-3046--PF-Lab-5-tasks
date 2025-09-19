#include <stdio.h>

int main(){
	
	int type, symptom_code ;
	printf("Enter the Device type(1.Laptop,  2.Smart phone or 3.Router):");
	scanf("%d", &type);
	
	switch (type)
	{
	case 1: printf("\nEnter the symptom code(10, 11, or 12):");
		    scanf("%d", &symptom_code);
		switch(symptom_code)
		{
			case 10: printf("\nCheck power adapter and battery connections. Try a different power outlet. Remove battery and hold power button for 30 seconds.");
			break;
			case 11: printf("\nClean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage.");  
			break;
			case 12: printf("\nRun system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive.");	    
		} 
		break;     
		
	case 2: printf("\nEnter the symptom code(20, 21, 22):");
	        scanf("%d", &symptom_code);
		switch(symptom_code)
		{
			case 20: printf("\nRun battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.");
			break;
			case 21: printf("\nCheck SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages.");
			break;
			case 22: printf("\nPerform screen calibration test. Clean screen surface. Restart device. Check for software updates.");	 
			break;  
		}	 
		break;
		
	case 3: printf("\nEnter the symptom code(30. 31, or 32)");
	        scanf("%d", &symptom_code);
		switch(symptom_code)
		{
			case 30: printf("\nCheck ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.");
			break;
			case 31: printf("\nReposition router and check antenna connections. Reduce  devices. Change Wi-Fi channel. Consider range extender.");
			break;
			case 32: printf("\nCheck MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IP conflicts");

		}		   	  
	
	break;
	default: printf("\n Invalid choice");
	}
	
	
	return 0;
}
