
/* ==== FUN_00444a82 @ 00444a82 ==== 
 * signature: undefined __register FUN_00444a82(int * param_1, int * param_2)
 * body: 00444a82-00444a83
 */

void FUN_00444a82(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 extraout_ECX;
  int iStack_1c;
  int iStack_18;
  char cStack_14;
  int iStack_10;
  
  FUN_00443abc(param_1);
  iStack_10 = FUN_00419650(param_2);
  (**(code **)(*param_2 + 0xc))(param_2,&iStack_1c,4);
  (**(code **)(*param_2 + 0xc))(param_2,&iStack_18,4);
  cVar1 = (char)iStack_1c;
  cStack_14 = (char)((uint)iStack_1c >> 8);
  FUN_00419670(param_2,iStack_10 >> 0x1f,extraout_ECX,iStack_10,iStack_10 >> 0x1f);
  if (((iStack_1c == iStack_18) || (cVar1 != 'I')) || (cStack_14 != 'L')) {
    FUN_00444628(param_1,param_2);
  }
  else {
    FUN_004448bc(param_1,(int)param_2);
  }
  return;
}


