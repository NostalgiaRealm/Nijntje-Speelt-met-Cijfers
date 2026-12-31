
/* ==== FUN_0041d8ea @ 0041d8ea ==== 
 * signature: undefined __register FUN_0041d8ea(int param_1, int * param_2)
 * body: 0041d8ea-0041d8eb
 */

void FUN_0041d8ea(int param_1,int *param_2)

{
  undefined4 uStack_8;
  
  uStack_8 = 0;
  if (param_2[8] != 0) {
    uStack_8 = *(undefined4 *)(param_2[8] + 0x18);
  }
  (**(code **)(*param_2 + 4))
            (param_2,&DAT_0041d960,*(short *)(param_1 + 0x18) != (short)uStack_8,FUN_0041d6c0,
             param_1,FUN_0041d698,param_1);
  (**(code **)(*param_2 + 4))
            (param_2,&DAT_0041d970,uStack_8._2_2_ != *(short *)(param_1 + 0x1a),FUN_0041d6cc,param_1
             ,FUN_0041d6ac,param_1);
  return;
}


