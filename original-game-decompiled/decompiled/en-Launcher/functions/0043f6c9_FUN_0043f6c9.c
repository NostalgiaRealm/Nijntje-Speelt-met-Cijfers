
/* ==== FUN_0043f6c9 @ 0043f6c9 ==== 
 * signature: undefined __register FUN_0043f6c9(int param_1)
 * body: 0043f6c9-0043f6cb
 */

void FUN_0043f6c9(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  
  iVar1 = *(int *)(param_1 + 8);
  do {
    if (iVar1 == 0) {
      return;
    }
    iVar2 = FUN_0043f654(iVar1);
    iVar3 = FUN_0043f190(iVar1);
    if (iVar2 < iVar3) {
LAB_0043f700:
      FUN_0043f33c(param_1);
      FUN_0043fa08(*(int *)(param_1 + 0x1c),param_1,extraout_ECX);
    }
    else {
      iVar2 = FUN_0043f654(iVar1);
      iVar3 = FUN_0043f1d8(param_1);
      if (iVar3 < iVar2) goto LAB_0043f700;
    }
    FUN_0043f6cc(iVar1);
    iVar1 = *(int *)(iVar1 + 0xc);
  } while( true );
}


