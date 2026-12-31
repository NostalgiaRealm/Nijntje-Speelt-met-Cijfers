
/* ==== FUN_0040cd68 @ 0040cd68 ==== 
 * signature: bool __register FUN_0040cd68(undefined * param_1, undefined * param_2, int param_3)
 * body: 0040cd68-0040cdab
 */

bool FUN_0040cd68(undefined *param_1,undefined *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  bool bVar4;
  
  bVar4 = false;
  if (0 < param_3) {
    iVar1 = FUN_00404488((int)param_2);
    if (param_3 <= iVar1) {
      uVar2 = FUN_0040ca84(param_2,param_3);
      if ((char)uVar2 == '\0') {
        pcVar3 = FUN_00404688(param_1);
        pcVar3 = thunk_FUN_0040918a(pcVar3,param_2[param_3 + -1]);
        bVar4 = pcVar3 != (char *)0x0;
      }
    }
  }
  return bVar4;
}


