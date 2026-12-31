
/* ==== FUN_0043a9c4 @ 0043a9c4 ==== 
 * signature: undefined __register FUN_0043a9c4(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043a9c4-0043aa00
 */

void FUN_0043a9c4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_00403674(param_1,param_2,param_3);
  FUN_0043a964(param_1);
  FUN_0043ab00(param_1);
  if ((cVar1 != '\0') && (param_1[0x60] != 0)) {
    SetFocus((HWND)param_1[0x60]);
  }
  return;
}


