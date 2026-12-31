
/* ==== FUN_0040d778 @ 0040d778 ==== 
 * signature: undefined __register FUN_0040d778(void)
 * body: 0040d778-0040d791
 */

void FUN_0040d778(void)

{
  char cVar1;
  undefined4 *puVar2;
  
  cVar1 = '\x01';
  for (puVar2 = DAT_0048230c; (cVar1 != '\0' && (puVar2 != (undefined4 *)0x0));
      puVar2 = (undefined4 *)*puVar2) {
    cVar1 = (*(code *)puVar2[1])();
  }
  return;
}


