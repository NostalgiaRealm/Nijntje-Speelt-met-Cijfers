
/* ==== FUN_0044d6f4 @ 0044d6f4 ==== 
 * signature: undefined __register FUN_0044d6f4(int param_1)
 * body: 0044d6f4-0044d72a
 */

void FUN_0044d6f4(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    uVar1 = FUN_0044d8ac(param_1);
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_00437298(*(int *)(param_1 + 4));
      if ((char)uVar1 == '\0') {
        FUN_0044ddfc(param_1,0);
      }
      else {
        FUN_0044ddfc(param_1,*(int *)(param_1 + 0x10));
      }
    }
  }
  return;
}


