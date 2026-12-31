
/* ==== FUN_0043c8f8 @ 0043c8f8 ==== 
 * signature: undefined __register FUN_0043c8f8(int * param_1)
 * body: 0043c8f8-0043c93f
 */

void FUN_0043c8f8(int *param_1)

{
  char cVar1;
  bool bVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x50))();
  if ((cVar1 == '\0') && (param_1[0xc] != 0)) {
    FUN_00439efc(param_1,'\0');
  }
  bVar2 = FUN_0043d6e4((int)param_1);
  if ((bVar2) && ((*(byte *)(param_1 + 7) & 0x10) == 0)) {
    cVar1 = (**(code **)(*param_1 + 0x50))();
    EnableWindow((HWND)param_1[0x60],-(uint)(cVar1 != '\0'));
  }
  return;
}


