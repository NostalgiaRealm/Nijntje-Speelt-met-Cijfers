
/* ==== FUN_00438222 @ 00438222 ==== 
 * signature: undefined __register FUN_00438222(int * param_1, int param_2, undefined4 param_3, byte param_4)
 * body: 00438222-00438223
 */

void FUN_00438222(int *param_1,int param_2,undefined4 param_3,byte param_4)

{
  byte bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  tagPOINT tStack_c;
  
  if ((*(byte *)((int)param_1 + 0x51) & 0x10) == 0) {
    if ((param_1[0x12] < 0x8001) && (param_1[0x13] < 0x8001)) {
      bVar1 = FUN_0044d420(CONCAT22(*(short *)(param_2 + 10) >> 0xf,*(undefined2 *)(param_2 + 4)));
      FUN_00403674(param_1,param_3,CONCAT31(extraout_var_00,bVar1 | param_4));
    }
    else {
      FUN_00437ca4(param_1,&tStack_c);
      bVar1 = FUN_0044d420(CONCAT22(tStack_c.y._2_2_,*(undefined2 *)(param_2 + 4)));
      FUN_00403674(param_1,param_3,CONCAT31(extraout_var,bVar1 | param_4));
    }
  }
  return;
}


