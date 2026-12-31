
/* ==== FUN_0043fa91 @ 0043fa91 ==== 
 * signature: undefined4 __register FUN_0043fa91(int param_1, int * param_2, undefined4 * param_3)
 * body: 0043fa91-0043fa93
 */

undefined4 FUN_0043fa91(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00440194(param_1,param_2,param_3);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 4);
  }
  return 0;
}


