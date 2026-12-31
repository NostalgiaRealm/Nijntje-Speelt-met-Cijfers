
/* ==== FUN_0040b8c4 @ 0040b8c4 ==== 
 * signature: undefined __register FUN_0040b8c4(LCID param_1, LCTYPE param_2, undefined4 * param_3, int * param_4)
 * body: 0040b8c4-0040b90d
 */

void FUN_0040b8c4(LCID param_1,LCTYPE param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  CHAR local_104 [256];
  
  iVar1 = GetLocaleInfoA(param_1,param_2,local_104,0x100);
  if (iVar1 < 1) {
    FUN_0040421c(param_4,param_3);
  }
  else {
    FUN_004042b8(param_4,(undefined4 *)local_104,iVar1 - 1);
  }
  return;
}


