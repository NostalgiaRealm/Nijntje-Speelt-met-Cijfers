
/* ==== FUN_0043cdc2 @ 0043cdc2 ==== 
 * signature: undefined __register FUN_0043cdc2(int * param_1, int param_2)
 * body: 0043cdc2-0043cdf5
 */

void FUN_0043cdc2(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (((*(byte *)(param_1 + 7) & 0x10) == 0) && (*(short *)(param_2 + 4) != 0x20)) {
    uVar2 = *(undefined4 *)(param_2 + 8);
    piVar1 = FUN_0044d56c(param_1);
    uVar2 = FUN_00437dd8((int)piVar1,0xb006,(uint)*(ushort *)(param_2 + 4),uVar2);
    *(undefined4 *)(param_2 + 0xc) = uVar2;
  }
  return;
}


