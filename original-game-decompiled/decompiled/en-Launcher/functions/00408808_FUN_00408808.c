
/* ==== FUN_00408808 @ 00408808 ==== 
 * signature: undefined1 __register FUN_00408808(undefined4 * param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00408808-00408841
 */

undefined1 FUN_00408808(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  
  if (-1 < param_2) {
    iVar2 = param_2 + 1;
    do {
      bVar1 = FUN_00408470(*(undefined **)(param_4 + -4),(undefined *)*param_1);
      if (bVar1) {
        return 1;
      }
      param_1 = param_1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return 0;
}


