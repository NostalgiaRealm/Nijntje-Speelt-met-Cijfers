
/* ==== FUN_004386ca @ 004386ca ==== 
 * signature: undefined __register FUN_004386ca(int * param_1)
 * body: 004386ca-00438708
 */

void FUN_004386ca(int *param_1)

{
  bool bVar1;
  
  (**(code **)(*param_1 + -0x10))();
  bVar1 = FUN_00436e58(param_1);
  if (bVar1) {
    FUN_00436e68(param_1,'\0');
    if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
      FUN_00437dd8((int)param_1,0x202,0,0xffffffff);
      return;
    }
  }
  else {
    *(ushort *)(param_1 + 0x15) = *(ushort *)(param_1 + 0x15) & 0xfffe;
  }
  return;
}


