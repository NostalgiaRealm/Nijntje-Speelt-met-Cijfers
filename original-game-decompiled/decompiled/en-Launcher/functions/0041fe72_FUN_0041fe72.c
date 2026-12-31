
/* ==== FUN_0041fe72 @ 0041fe72 ==== 
 * signature: undefined __register FUN_0041fe72(void)
 * body: 0041fe72-0041fe93
 */

void FUN_0041fe72(void)

{
  HGDIOBJ ho;
  int unaff_EBP;
  
  if (*(char *)(unaff_EBP + -9) != '\0') {
    ho = *(HGDIOBJ *)(*(int *)(unaff_EBP + -0x10) + 8);
    if (ho != (HGDIOBJ)0x0) {
      DeleteObject(ho);
    }
    FUN_004026fc(*(int *)(unaff_EBP + -8));
  }
  return;
}


