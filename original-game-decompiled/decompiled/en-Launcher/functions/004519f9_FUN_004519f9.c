
/* ==== FUN_004519f9 @ 004519f9 ==== 
 * signature: undefined __register FUN_004519f9(int * param_1, int param_2)
 * body: 004519f9-004519fa
 */

void FUN_004519f9(int *param_1,int param_2)

{
  HBRUSH hbr;
  int unaff_EBX;
  RECT RStack_10;
  
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  *param_1 = *param_1 + (int)param_1;
  *(char *)(unaff_EBX + 0x56) = *(char *)(unaff_EBX + 0x56) + (char)param_2;
  if (*(char *)((int)param_1 + 0x22f) == '\x01') {
    if ((*(char *)((int)param_1 + 0x22f) == '\x01') && ((*(byte *)(param_1 + 7) & 0x10) == 0)) {
      hbr = (HBRUSH)FUN_00421190(*(int *)(*(int *)(DAT_00484be0 + 0x44) + 0x170));
      (**(code **)(*param_1 + 0x44))(param_1,&RStack_10);
      FillRect(*(HDC *)(param_2 + 4),&RStack_10,hbr);
    }
    else {
      (**(code **)(*param_1 + -0x10))(param_1,param_2);
    }
  }
  return;
}


