
/* ==== FUN_00408d2c @ 00408d2c ==== 
 * signature: int __register FUN_00408d2c(undefined * param_1, undefined * param_2)
 * body: 00408d2c-00408d78
 */

int FUN_00408d2c(undefined *param_1,undefined *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00404488((int)param_2);
  pcVar2 = FUN_00404688(param_1);
  do {
    if (iVar1 < 1) {
      return iVar1;
    }
    if ((param_2[iVar1 + -1] != '\0') &&
       (pcVar3 = thunk_FUN_0040918a(pcVar2,param_2[iVar1 + -1]), pcVar3 != (char *)0x0)) {
      uVar4 = FUN_0040ca84(param_2,iVar1);
      if ((char)uVar4 != '\x02') {
        return iVar1;
      }
      iVar1 = iVar1 + -1;
    }
    iVar1 = iVar1 + -1;
  } while( true );
}


