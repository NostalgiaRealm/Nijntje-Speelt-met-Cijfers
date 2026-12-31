
/* ==== FUN_004384d4 @ 004384d4 ==== 
 * signature: undefined __register FUN_004384d4(int * param_1, int param_2)
 * body: 004384d4-0043854b
 */

void FUN_004384d4(int *param_1,int param_2)

{
  byte bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  tagPOINT tStack_10;
  
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if ((*(byte *)((int)param_1 + 0x51) & 0x10) == 0) {
    if ((param_1[0x12] < 0x8001) && (param_1[0x13] < 0x8001)) {
      bVar1 = FUN_0044d420(CONCAT22(*(short *)(param_2 + 10) >> 0xf,*(undefined2 *)(param_2 + 4)));
      FUN_00403674(param_1,CONCAT31(extraout_var_00,bVar1),(int)*(short *)(param_2 + 8));
    }
    else {
      FUN_00437ca4(param_1,&tStack_10);
      bVar1 = FUN_0044d420(CONCAT22(tStack_10.y._2_2_,*(undefined2 *)(param_2 + 4)));
      FUN_00403674(param_1,CONCAT31(extraout_var,bVar1),tStack_10.x);
    }
  }
  return;
}


