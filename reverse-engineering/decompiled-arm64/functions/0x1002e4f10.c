// rea decompile_all
// name: FUN_1002e4f10
// address: 0x1002e4f10
// body: available
// range: 0x1002e4f10-0x1002e5043 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e5040 to 0x1002dceb0 FUN_1002dceb0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e4f10(long param_1,undefined8 *param_2,long param_3,undefined8 param_4,ulong param_5)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  iVar1 = *(int *)(param_1 + 0x108);
  lVar5 = param_1;
  FUN_1002d9dc8();
  lVar7 = 0;
  uVar6 = 0;
  param_5 = param_5 & 0xffffffff;
  do {
    uVar4 = param_4;
    FUN_1002d23b0(param_4,(long)iVar1,param_5);
    uVar2 = (int)uVar4 << (ulong)((uint)lVar7 & 0x1f) | (uint)uVar6;
    uVar6 = (ulong)uVar2;
    lVar7 = lVar7 + 1;
    param_5 = param_5 + (ulong)((int)lVar5 + 4) / 5;
  } while (lVar7 != 5);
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
  lVar7 = -0x1f;
  param_2[1] = 0;
  *param_2 = 0;
  do {
    lVar5 = (long)((ulong)(uVar2 ^ (int)lVar7 + 0x20U) - 1) >> 0x3f;
    FUN_1002dceb0(param_1,param_2,lVar5,param_3,param_2);
    FUN_1002dceb0(param_1,param_2 + 9,lVar5,param_3 + 0x48,param_2 + 9);
    param_3 = param_3 + 0x90;
    bVar3 = lVar7 != -1;
    lVar7 = lVar7 + 1;
  } while (bVar3);
  lVar7 = param_1;
  FUN_1002dcbe8(param_1);
  FUN_1002dceb0(param_1,param_2 + 0x12,(long)(uVar6 - 1) >> 0x3f,param_2 + 0x12,lVar7);
  return;
}

