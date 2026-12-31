
/* ==== FUN_00437d01 @ 00437d01 ==== 
 * signature: undefined __register FUN_00437d01(int * param_1, int * param_2, int * param_3)
 * body: 00437d01-00437d03
 */

void FUN_00437d01(int *param_1,int *param_2,int *param_3)

{
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  
  iStack_1c = *(int *)(param_1[0x1d] + 0x14);
  if (iStack_1c == 0) {
    iStack_1c = 0;
  }
  iStack_18 = *(int *)(param_1[0x1d] + 0x10);
  if (iStack_18 == 0) {
    iStack_18 = 0;
  }
  iStack_14 = *(int *)(param_1[0x1d] + 0xc);
  if (iStack_14 == 0) {
    iStack_14 = 0;
  }
  iStack_10 = *(int *)(param_1[0x1d] + 8);
  if (iStack_10 == 0) {
    iStack_10 = 0;
  }
  (**(code **)(*param_1 + 0x38))(param_1,&iStack_1c,&iStack_18);
  if ((iStack_1c < 1) || (*param_2 <= iStack_1c)) {
    if ((0 < (int)&iStack_10) && (*param_2 < (int)&iStack_10)) {
      *param_2 = (int)&iStack_10;
    }
  }
  else {
    *param_2 = iStack_1c;
  }
  if ((iStack_18 < 1) || (*param_3 <= iStack_18)) {
    if ((0 < (int)&iStack_14) && (*param_3 < (int)&iStack_14)) {
      *param_3 = (int)&iStack_14;
    }
  }
  else {
    *param_3 = iStack_18;
  }
  return;
}


