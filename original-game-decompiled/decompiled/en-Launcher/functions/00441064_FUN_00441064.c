
/* ==== FUN_00441064 @ 00441064 ==== 
 * signature: undefined __register FUN_00441064(int param_1, int param_2, undefined4 param_3)
 * body: 00441064-0044108e
 */

void FUN_00441064(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = &stack0xfffffffc;
  if (param_2 == 0) {
    param_2 = *(int *)(*(int *)(param_1 + 100) + 8);
  }
  FUN_00440fdc(param_2,param_2,param_3,(int)&stack0xfffffffc);
  iVar1 = **(int **)(param_1 + 0x14);
  (**(code **)(iVar1 + 0x7c))(*(int **)(param_1 + 0x14),iVar1,puVar2);
  return;
}


