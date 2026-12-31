
/* ==== FUN_0043eff8 @ 0043eff8 ==== 
 * signature: undefined __register FUN_0043eff8(int * param_1, int param_2)
 * body: 0043eff8-0043f015
 */

void FUN_0043eff8(int *param_1,int param_2)

{
  *(ushort *)(param_1 + 0x15) = *(ushort *)(param_1 + 0x15) | 0x100;
  FUN_0043b59c(param_1,param_2);
  *(ushort *)(param_1 + 0x15) = *(ushort *)(param_1 + 0x15) & 0xfeff;
  return;
}


