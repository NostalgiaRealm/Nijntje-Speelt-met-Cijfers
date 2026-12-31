
/* ==== FUN_004519fe @ 004519fe ==== 
 * signature: undefined __register FUN_004519fe(int * param_1, int param_2)
 * body: 004519fe-00451a5e
 */

void FUN_004519fe(int *param_1,int param_2)

{
  HBRUSH hbr;
  RECT local_18;
  
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  if (*(char *)((int)param_1 + 0x22f) == '\x01') {
    if ((*(char *)((int)param_1 + 0x22f) == '\x01') && ((*(byte *)(param_1 + 7) & 0x10) == 0)) {
      hbr = (HBRUSH)FUN_00421190(*(int *)(*(int *)(DAT_00484be0 + 0x44) + 0x170));
      (**(code **)(*param_1 + 0x44))(param_1,&local_18);
      FillRect(*(HDC *)(param_2 + 4),&local_18,hbr);
    }
    else {
      (**(code **)(*param_1 + -0x10))(param_1,param_2);
    }
  }
  return;
}


