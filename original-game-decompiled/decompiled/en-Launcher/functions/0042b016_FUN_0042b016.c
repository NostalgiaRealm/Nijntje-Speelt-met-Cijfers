
/* ==== FUN_0042b016 @ 0042b016 ==== 
 * signature: int * __register FUN_0042b016(int * param_1, char param_2, int * param_3)
 * body: 0042b016-0042b017
 */

int * FUN_0042b016(int *param_1,char param_2,int *param_3)

{
  BOOL BVar1;
  HFONT pHVar2;
  int *extraout_ECX;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_fffffe90;
  undefined4 in_stack_fffffe94;
  undefined4 auStack_158 [70];
  LOGFONTA LStack_40;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_fffffe90,in_stack_fffffe94);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_0044eb8c(param_1,'\0',param_3);
  auStack_158[0] = 0x154;
  BVar1 = SystemParametersInfoA(0x29,0,auStack_158,0);
  if (BVar1 != 0) {
    pHVar2 = CreateFontIndirectA(&LStack_40);
    FUN_00420b4c((int *)param_1[0x1a],pHVar2);
  }
  if (cVar3 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_fffffe90;
  }
  return param_1;
}


