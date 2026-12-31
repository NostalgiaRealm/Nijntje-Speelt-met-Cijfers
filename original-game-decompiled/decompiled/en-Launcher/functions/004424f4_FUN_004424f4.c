
/* ==== FUN_004424f4 @ 004424f4 ==== 
 * signature: undefined __register FUN_004424f4(short param_1, char param_2, char * param_3)
 * body: 004424f4-0044250c
 */

void FUN_004424f4(short param_1,char param_2,char *param_3)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  
  *param_3 = *param_3 + -0x14;
  cVar2 = (char)param_1;
  uVar3 = CONCAT31((int3)(CONCAT22(param_1 >> 0xf,CONCAT11(cVar2 + '\x7f',cVar2)) >> 8),cVar2) &
          0xffffff2c;
  pcVar1 = (code *)swi(3);
  (*pcVar1)(CONCAT22((short)(uVar3 >> 0x10),CONCAT11((char)(uVar3 >> 8) + param_2,(char)uVar3)));
  return;
}


