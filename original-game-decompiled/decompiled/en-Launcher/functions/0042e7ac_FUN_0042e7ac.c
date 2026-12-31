
/* ==== FUN_0042e7ac @ 0042e7ac ==== 
 * signature: undefined __register FUN_0042e7ac(int param_1)
 * body: 0042e7ac-0042e7d9
 */

void FUN_0042e7ac(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(param_1 + 8 + (uVar1 & 0x7f) * 4) != 0) {
      (**(code **)PTR_DAT_004839cc)();
      *(undefined4 *)(param_1 + 8 + (uVar1 & 0x7f) * 4) = 0;
    }
    uVar1 = uVar1 + 1;
  } while ((char)uVar1 != '\x18');
  return;
}


