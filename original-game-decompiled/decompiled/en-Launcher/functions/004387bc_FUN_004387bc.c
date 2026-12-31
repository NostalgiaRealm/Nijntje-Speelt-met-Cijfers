
/* ==== FUN_004387bc @ 004387bc ==== 
 * signature: undefined __register FUN_004387bc(int param_1)
 * body: 004387bc-004387e1
 */

void FUN_004387bc(int param_1)

{
  char cVar1;
  
  if (((*(byte *)(param_1 + 0x1c) & 0x10) == 0) || ((*(byte *)(param_1 + 0x51) & 4) != 0)) {
    if ((*(char *)(param_1 + 0x57) == '\0') || ((*(byte *)(param_1 + 0x50) & 0x40) == 0)) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
    FUN_00437078(param_1,'\x01',cVar1);
  }
  return;
}


