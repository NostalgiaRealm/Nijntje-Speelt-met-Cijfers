
/* ==== FUN_0045628c @ 0045628c ==== 
 * signature: undefined __register FUN_0045628c(void)
 * body: 0045628c-004562b4
 */

void FUN_0045628c(void)

{
  undefined4 uVar1;
  int *unaff_EBX;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x44) == 0) {
    uVar1 = FUN_00403604(unaff_EBX,(int)&PTR_FUN_0044bf80);
    if ((char)uVar1 != '\0') {
      FUN_0043d3e8(unaff_EBX);
      *(int **)(unaff_ESI + 0x44) = unaff_EBX;
    }
  }
  return;
}


