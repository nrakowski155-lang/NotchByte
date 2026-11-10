// rea decompile_all
// name: FUN_1003cffac
// address: 0x1003cffac
// body: available
// range: 0x1003cffac-0x1003d005b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003cffac(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long local_98;
  undefined8 local_90;
  ulong uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uStack_68 = param_2[5];
  local_70 = param_2[4];
  local_58 = param_2[7];
  uStack_60 = param_2[6];
  uStack_48 = param_2[9];
  local_50 = param_2[8];
  uStack_38 = param_2[0xb];
  uStack_40 = param_2[10];
  uStack_88 = param_2[1];
  local_90 = *param_2;
  uStack_78 = param_2[3];
  uStack_80 = param_2[2];
  FUN_100266380(&local_90);
  lVar1 = 0;
  FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  local_98 = lVar1;
  FUN_10041d114(local_90,uStack_88 & 0xff,((byte)local_58 ^ 0xff) & 1,&local_98,&local_90);
  FUN_100266cbc(&local_90);
  lVar1 = *(long *)(local_98 + 0x10);
  *param_1 = local_98;
  param_1[1] = local_98 + 0x20;
  param_1[2] = 0;
  param_1[3] = lVar1 << 1 | 1;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}

