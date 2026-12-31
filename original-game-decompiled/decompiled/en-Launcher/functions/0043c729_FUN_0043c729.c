
/* ==== FUN_0043c729 @ 0043c729 ==== 
 * signature: undefined __register FUN_0043c729(int * param_1, int param_2, undefined4 param_3)
 * body: 0043c729-0043c74e
 */

void FUN_0043c729(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  *(ushort *)(param_1 + 0x15) = *(ushort *)(param_1 + 0x15) | 4;
  uVar1 = FUN_00403674(param_1,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  *(uint *)(param_2 + 0xc) = uVar1 & 0x7f;
  return;
}


