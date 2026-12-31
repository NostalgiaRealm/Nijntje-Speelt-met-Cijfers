
/* ==== FUN_0043884e @ 0043884e ==== 
 * signature: undefined __register FUN_0043884e(int * param_1, int param_2)
 * body: 0043884e-004388ab
 */

void FUN_0043884e(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  int aiStack_14 [2];
  
  *(undefined4 *)(param_2 + 0xc) = 0;
  FUN_00406fe8(*(undefined4 *)(param_2 + 8),aiStack_14);
  cVar1 = FUN_00403674(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_2 + 4)
                                       ),(int)*(short *)(param_2 + 6));
  if (cVar1 == '\0') {
    if (param_1[0xc] != 0) {
      uVar2 = FUN_00437dd8(param_1[0xc],0xb043,*(undefined4 *)(param_2 + 4),
                           *(undefined4 *)(param_2 + 8));
      *(undefined4 *)(param_2 + 0xc) = uVar2;
    }
  }
  else {
    *(undefined4 *)(param_2 + 0xc) = 1;
  }
  return;
}


