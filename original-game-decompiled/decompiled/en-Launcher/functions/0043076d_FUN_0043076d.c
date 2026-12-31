
/* ==== FUN_0043076d @ 0043076d ==== 
 * signature: undefined __register FUN_0043076d(int * param_1, uint * param_2, undefined4 param_3)
 * body: 0043076d-0043076f
 */

void FUN_0043076d(int *param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  HWND hWnd;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  
  uVar1 = *param_2;
  if ((uVar1 == 0x201) || (uVar1 == 0x203)) {
    if (((*(byte *)(param_1 + 7) & 0x10) == 0) &&
       (cVar2 = FUN_00403674(param_1,param_2,param_3), param_3 = extraout_ECX, cVar2 == '\0')) {
      *(undefined1 *)(param_1 + 0x82) = 1;
      hWnd = (HWND)FUN_0043d40c(param_1);
      SetFocus(hWnd);
      *(undefined1 *)(param_1 + 0x82) = 0;
      cVar2 = FUN_00403674(param_1,extraout_EDX,extraout_ECX_00);
      param_3 = extraout_ECX_01;
      if (cVar2 == '\0') {
        return;
      }
    }
  }
  else if ((uVar1 == 0xbd11) && ((char)param_1[0x82] != '\0')) {
    return;
  }
  FUN_0043ae20(param_1,param_2,param_3);
  return;
}


