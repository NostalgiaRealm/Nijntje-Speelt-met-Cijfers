
/* ==== FUN_00409d93 @ 00409d93 ==== 
 * signature: undefined __register FUN_00409d93(void)
 * body: 00409d93-00409d9d
 */

void FUN_00409d93(void)

{
  char cVar1;
  char *unaff_ESI;
  
  do {
    cVar1 = *unaff_ESI;
    if (cVar1 == '\0') {
      return;
    }
    unaff_ESI = unaff_ESI + 1;
  } while (cVar1 == ' ');
  return;
}


