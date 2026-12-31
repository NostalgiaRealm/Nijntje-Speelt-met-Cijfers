
/* ==== FUN_0045b5d8 @ 0045b5d8 ==== 
 * signature: undefined __register FUN_0045b5d8(int param_1)
 * body: 0045b5d8-0045b5f2
 */

void FUN_0045b5d8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1a4);
  if (*(int *)(param_1 + 0x54) != 0) {
    (**(code **)(*(int *)(param_1 + 0x1cc) + 8))();
  }
  piVar1 = (int *)(iVar2 + 0xc);
  *piVar1 = *piVar1 + 1;
  return;
}


