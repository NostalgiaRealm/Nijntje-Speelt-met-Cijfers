
/* ==== FUN_0045363c @ 0045363c ==== 
 * signature: undefined __register FUN_0045363c(int param_1, int param_2)
 * body: 0045363c-00453664
 */

void FUN_0045363c(int param_1,int param_2)

{
  if ((((*(byte *)(param_1 + 0x1c) & 0x10) == 0) && (DAT_00482d1c != 0)) &&
     ((*(char *)(param_1 + 0x2e0) != '\0' || (*(char *)(param_1 + 0x2e8) != '\0')))) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x80000;
  }
  return;
}


