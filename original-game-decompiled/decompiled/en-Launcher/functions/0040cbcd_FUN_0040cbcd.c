
/* ==== FUN_0040cbcd @ 0040cbcd ==== 
 * signature: int __register FUN_0040cbcd(undefined * param_1, int param_2)
 * body: 0040cbcd-0040cbcf
 */

int FUN_0040cbcd(undefined *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iStack_10;
  int iStack_c;
  
  iStack_10 = 0;
  iVar2 = iStack_10;
  if ((((0 < param_2) && (iVar1 = FUN_00404488((int)param_1), iVar2 = iStack_10, param_2 <= iVar1))
      && (iVar2 = param_2, 1 < param_2)) && (iVar2 = param_2, DAT_00484750 != '\0')) {
    FUN_0040cb40(param_1,param_2 + -1,&iStack_c,&iStack_10);
    if ((iStack_c < param_2 + -1) || (iVar2 = FUN_00404488((int)param_1), iVar2 <= iStack_10)) {
      iStack_10 = 0;
      iVar2 = iStack_10;
    }
    else {
      iVar2 = iStack_10 + 1;
    }
  }
  iStack_10 = iVar2;
  return iStack_10;
}


