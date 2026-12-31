
/* ==== FUN_0046dc38 @ 0046dc38 ==== 
 * signature: undefined __register FUN_0046dc38(int * param_1)
 * body: 0046dc38-0046dcac
 */

void FUN_0046dc38(int *param_1)

{
  int iVar1;
  
  FUN_0042cb94(param_1[0x65],'\0');
  if ((char)param_1[0xa0] != '\0') {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    FUN_0046c3c0((int)param_1);
    (**(code **)(*param_1 + 0x8c))();
  }
  if (0 < param_1[0x66]) {
    iVar1 = (int)(1000 / (longlong)param_1[0x66]);
    if (iVar1 < 1) {
      iVar1 = 1;
    }
    FUN_0042cba4(param_1[0x65],iVar1);
  }
  FUN_0046be94((int)param_1);
  FUN_0042cb94(param_1[0x65],(char)param_1[0x5a]);
  return;
}


