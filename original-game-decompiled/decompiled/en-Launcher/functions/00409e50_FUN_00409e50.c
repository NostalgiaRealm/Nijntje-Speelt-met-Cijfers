
/* ==== FUN_00409e50 @ 00409e50 ==== 
 * signature: undefined __register FUN_00409e50(undefined * param_1)
 * body: 00409e50-00409e8a
 */

void FUN_00409e50(undefined *param_1)

{
  char cVar1;
  byte *pbVar2;
  float10 fStack_18;
  undefined *puStack_c;
  undefined1 uStack_8;
  
  pbVar2 = FUN_00404688(param_1);
  cVar1 = FUN_00409cdc(pbVar2,&fStack_18,'\0');
  if (cVar1 == '\0') {
    uStack_8 = 0xb;
    puStack_c = param_1;
    FUN_004081b0((undefined4 *)PTR_PTR_00483854,&puStack_c,0);
  }
  return;
}


