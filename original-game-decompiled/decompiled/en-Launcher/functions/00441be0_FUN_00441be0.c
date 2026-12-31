
/* ==== FUN_00441be0 @ 00441be0 ==== 
 * signature: undefined __register FUN_00441be0(int param_1)
 * body: 00441be0-00441c0d
 */

void FUN_00441be0(int param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = (**(code **)PTR_DAT_00483910)();
  cVar2 = '\x01' - (iVar1 == 0);
  *(char *)(param_1 + 0x20) = cVar2;
  if (cVar2 != '\0') {
    SystemParametersInfoA(0x68,0,(PVOID)(param_1 + 0x10),0);
  }
  return;
}


