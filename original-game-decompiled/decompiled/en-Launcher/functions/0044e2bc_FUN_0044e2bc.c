
/* ==== FUN_0044e2bc @ 0044e2bc ==== 
 * signature: undefined4 __register FUN_0044e2bc(int param_1)
 * body: 0044e2bc-0044e2d9
 */

undefined4 FUN_0044e2bc(int param_1)

{
  if ((*(char *)(param_1 + 0x5c) == '\0') &&
     ((*(char *)(param_1 + 0x1a8) == '\0' || (*(char *)(param_1 + 0x1a7) == '\0')))) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


