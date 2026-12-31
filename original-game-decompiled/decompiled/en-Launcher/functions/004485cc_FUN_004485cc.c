
/* ==== FUN_004485cc @ 004485cc ==== 
 * signature: undefined __register FUN_004485cc(int param_1, byte param_2)
 * body: 004485cc-0044860c
 */

void FUN_004485cc(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != *(byte *)(param_1 + 0x3f)) {
    iVar1 = *(int *)(param_1 + 100);
    if (iVar1 != 0) {
      iVar2 = FUN_0044898c(iVar1,param_1);
      FUN_00446b5c(iVar1,iVar2,param_2);
    }
    *(byte *)(param_1 + 0x3f) = param_2;
    if ((*(char *)(param_1 + 0x38) != '\0') && (*(char *)(param_1 + 0x3d) != '\0')) {
      FUN_004484b8(param_1);
    }
  }
  return;
}


