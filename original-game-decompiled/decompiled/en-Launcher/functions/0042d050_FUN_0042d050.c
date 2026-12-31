
/* ==== FUN_0042d050 @ 0042d050 ==== 
 * signature: undefined __register FUN_0042d050(void)
 * body: 0042d050-0042d069
 */

void FUN_0042d050(void)

{
  char cVar1;
  undefined4 *puVar2;
  
  cVar1 = '\v';
  puVar2 = &DAT_00484ac0;
  do {
    FUN_00403478((int *)*puVar2);
    puVar2 = puVar2 + 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return;
}


