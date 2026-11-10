// rea decompile_all
// name: FUN_1002e4a78
// address: 0x1002e4a78
// body: available
// range: 0x1002e4a78-0x1002e4be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e4a78(long param_1,undefined8 *param_2,long param_3,undefined8 param_4,int param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  undefined1 auStack_a8 [72];
  ulong local_60;
  long local_58;
  
  lVar7 = (long)*(int *)(param_1 + 0x108);
  uVar1 = param_4;
  FUN_1002d23b0(param_4,lVar7,param_5 + 4);
  uVar2 = param_4;
  FUN_1002d23b0(param_4,lVar7,param_5 + 3);
  uVar3 = param_4;
  FUN_1002d23b0(param_4,lVar7,param_5 + 2);
  uVar4 = param_4;
  FUN_1002d23b0(param_4,lVar7,param_5 + 1);
  uVar5 = param_4;
  FUN_1002d23b0(param_4,lVar7,param_5);
  uVar8 = ((int)uVar2 << 4 | (int)uVar1 << 5 | (int)uVar3 << 3 | (int)uVar4 << 2) & 0xfcU |
          (int)uVar5 << 1;
  if (param_5 != 0) {
    FUN_1002d23b0(param_4,lVar7,param_5 + -1);
    uVar8 = (uint)param_4 | uVar8;
  }
  FUN_1002e5044(&local_58,&local_60,uVar8 & 0xff);
  uVar6 = 0;
  param_2[0x1a] = 0;
  param_2[0x17] = 0;
  param_2[0x16] = 0;
  param_2[0x19] = 0;
  param_2[0x18] = 0;
  param_2[0x13] = 0;
  param_2[0x12] = 0;
  param_2[0x15] = 0;
  param_2[0x14] = 0;
  param_2[0xf] = 0;
  param_2[0xe] = 0;
  param_2[0x11] = 0;
  param_2[0x10] = 0;
  param_2[0xb] = 0;
  param_2[10] = 0;
  param_2[0xd] = 0;
  param_2[0xc] = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  param_2[9] = 0;
  param_2[8] = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  do {
    FUN_1002dad90(param_1,param_2,
                  (long)((local_60 ^ uVar6) - 1 & (local_60 ^ 0xffffffffffffffff)) >> 0x3f,param_3,
                  param_2);
    uVar6 = uVar6 + 1;
    param_3 = param_3 + 0xd8;
  } while (uVar6 != 0x11);
  FUN_1002dcd74(param_1,auStack_a8,param_2 + 9);
  FUN_1002dceb0(param_1,param_2 + 9,-local_58,auStack_a8,param_2 + 9);
  return;
}

