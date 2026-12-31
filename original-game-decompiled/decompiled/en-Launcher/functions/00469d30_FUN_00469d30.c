
/* ==== FUN_00469d30 @ 00469d30 ==== 
 * signature: undefined __register FUN_00469d30(int param_1)
 * body: 00469d30-00469d69
 */

void FUN_00469d30(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x168);
  *(undefined4 *)(iVar1 + 0x10) = **(undefined4 **)(param_1 + 0x18);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(*(int *)(param_1 + 0x18) + 4);
  FUN_00469668(iVar1);
  FUN_004695f0(iVar1);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  *puVar2 = *(undefined4 *)(iVar1 + 0x10);
  puVar2[1] = *(undefined4 *)(iVar1 + 0x14);
  return;
}


