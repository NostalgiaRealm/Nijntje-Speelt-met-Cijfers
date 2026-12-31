
/* ==== FUN_004507ec @ 004507ec ==== 
 * signature: undefined __register FUN_004507ec(int param_1, char param_2)
 * body: 004507ec-00450805
 */

void FUN_004507ec(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x230)) &&
     (*(char *)(param_1 + 0x230) = param_2, (*(byte *)(param_1 + 0x1c) & 0x10) == 0)) {
    FUN_0043a9ac(param_1);
  }
  return;
}


