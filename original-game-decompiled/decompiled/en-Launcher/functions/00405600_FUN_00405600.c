
/* ==== FUN_00405600 @ 00405600 ==== 
 * signature: undefined4 __register FUN_00405600(int param_1)
 * body: 00405600-00405646
 */

undefined4 FUN_00405600(int param_1)

{
  HMODULE pHVar1;
  CHAR local_110 [264];
  
  if (*(int *)(param_1 + 0x10) == 0) {
    GetModuleFileNameA(*(HMODULE *)(param_1 + 4),local_110,0x105);
    pHVar1 = FUN_0040583c(local_110);
    *(HMODULE *)(param_1 + 0x10) = pHVar1;
    if (pHVar1 == (HMODULE)0x0) {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 4);
    }
  }
  return *(undefined4 *)(param_1 + 0x10);
}


