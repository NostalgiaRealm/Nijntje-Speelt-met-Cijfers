
/* ==== FUN_0041675c @ 0041675c ==== 
 * signature: int __register FUN_0041675c(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 0041675c-004167c8
 */

int FUN_0041675c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004166fc(param_2,param_4);
  }
  if (param_3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_004166fc(param_3,param_4);
  }
  if (iVar1 == 0) {
    iVar4 = param_3;
    if (iVar2 == 0) {
      iVar4 = 0;
    }
  }
  else {
    iVar4 = param_2;
    if ((iVar2 != 0) &&
       (uVar3 = thunk_FUN_004036a8(iVar1,iVar2), iVar4 = param_3, (char)uVar3 != '\0')) {
      iVar4 = param_2;
    }
  }
  return iVar4;
}


