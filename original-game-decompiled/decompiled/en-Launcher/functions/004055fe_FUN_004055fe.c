
/* ==== FUN_004055fe @ 004055fe ==== 
 * signature: undefined4 __register FUN_004055fe(int param_1)
 * body: 004055fe-004055ff
 */

undefined4 FUN_004055fe(int param_1)

{
  HMODULE pHVar1;
  CHAR aCStack_110 [264];
  
  if (*(int *)(param_1 + 0x10) == 0) {
    GetModuleFileNameA(*(HMODULE *)(param_1 + 4),aCStack_110,0x105);
    pHVar1 = FUN_0040583c(aCStack_110);
    *(HMODULE *)(param_1 + 0x10) = pHVar1;
    if (pHVar1 == (HMODULE)0x0) {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 4);
    }
  }
  return *(undefined4 *)(param_1 + 0x10);
}


