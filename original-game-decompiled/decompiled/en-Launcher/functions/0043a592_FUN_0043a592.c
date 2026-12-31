
/* ==== FUN_0043a592 @ 0043a592 ==== 
 * signature: undefined __register FUN_0043a592(int param_1, undefined4 * param_2)
 * body: 0043a592-0043a593
 */

void FUN_0043a592(int param_1,undefined4 *param_2)

{
  HWND pHVar1;
  
  pHVar1 = FUN_00407024(param_2[2],(LPCSTR)(param_2 + 0x13),(LPCSTR)*param_2,(LPVOID)param_2[8],
                        (HINSTANCE)param_2[0xd],(HMENU)0x0,(HWND)param_2[7],param_2[6],param_2[5],
                        param_2[4],param_2[3],param_2[1]);
  *(HWND *)(param_1 + 0x180) = pHVar1;
  return;
}


