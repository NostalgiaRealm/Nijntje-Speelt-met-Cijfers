
/* ==== FUN_00450208 @ 00450208 ==== 
 * signature: undefined __register FUN_00450208(int * param_1, int param_2, int * param_3)
 * body: 00450208-0045025b
 */

void FUN_00450208(int *param_1,int param_2,int *param_3)

{
  char cVar1;
  
  if (param_2 != param_1[0x28]) {
    if (param_2 != 0) {
      cVar1 = (**(code **)(*param_1 + 0x54))();
      if (cVar1 == '\0') goto LAB_0045024d;
    }
    if (param_2 == 0) {
      *(char *)((int)param_1 + 0x229) = (char)param_1[0xa0];
    }
    else {
      *(undefined1 *)(param_1 + 0xa0) = *(undefined1 *)((int)param_1 + 0x229);
      *(undefined1 *)((int)param_1 + 0x229) = 0;
    }
  }
LAB_0045024d:
  FUN_00436550(param_1,param_2,param_3);
  return;
}


