
/* ==== FUN_0045018c @ 0045018c ==== 
 * signature: undefined __register FUN_0045018c(int param_1, char param_2)
 * body: 0045018c-004501c2
 */

void FUN_0045018c(int param_1,char param_2)

{
  char cVar1;
  
  if (param_2 != *(char *)(param_1 + 0x229)) {
    *(char *)(param_1 + 0x229) = param_2;
    if ((param_2 == '\x02') || (param_2 == '\x05')) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\0';
    }
    FUN_0044e418(param_1,cVar1);
    if ((*(byte *)(param_1 + 0x1c) & 0x10) == 0) {
      FUN_0043a9ac(param_1);
    }
  }
  return;
}


