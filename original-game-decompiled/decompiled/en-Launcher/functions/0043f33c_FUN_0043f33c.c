
/* ==== FUN_0043f33c @ 0043f33c ==== 
 * signature: undefined __register FUN_0043f33c(int param_1)
 * body: 0043f33c-0043f3e2
 */

void FUN_0043f33c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0043f140(param_1);
  if ((iVar1 != 0) && (*(char *)(param_1 + 0x10) != '\0')) {
    iVar1 = FUN_0043f754(param_1);
    if (*(char *)(param_1 + 0x10) == '\x01') {
      iVar4 = FUN_0043f28c(param_1,'\x01');
    }
    else if (*(char *)(param_1 + 0x10) == '\x02') {
      iVar4 = FUN_0043f28c(param_1,'\x02');
    }
    else {
      iVar4 = 0;
    }
    iVar2 = FUN_0043f140(param_1);
    for (; iVar1 != 0; iVar1 = FUN_0043f72c(iVar1)) {
      if (*(int *)(iVar1 + 0xc) == 0) {
        FUN_0043f67c(iVar1,iVar4);
      }
      else {
        iVar3 = FUN_0043f190(iVar1);
        FUN_0043f67c(iVar1,iVar3 + iVar4 / iVar2);
      }
      FUN_0043f4dc(iVar1);
    }
  }
  return;
}


