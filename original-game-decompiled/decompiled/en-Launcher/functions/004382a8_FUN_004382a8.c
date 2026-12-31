
/* ==== FUN_004382a8 @ 004382a8 ==== 
 * signature: undefined __register FUN_004382a8(int * param_1, int param_2)
 * body: 004382a8-004382ed
 */

void FUN_004382a8(int *param_1,int param_2)

{
  FUN_004367b0(param_1,param_1);
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if ((*(byte *)(param_1 + 0x14) & 2) != 0) {
    FUN_00436e68(param_1,'\x01');
  }
  if ((*(byte *)(param_1 + 0x14) & 8) != 0) {
    *(ushort *)(param_1 + 0x15) = *(ushort *)(param_1 + 0x15) | 2;
  }
  FUN_00438224(param_1,param_2,0,0);
  return;
}


