// rea decompile_all
// name: FUN_100281584
// address: 0x100281584
// body: available
// range: 0x100281584-0x10028162f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_100281584(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  undefined1 auStack_a0 [16];
  undefined8 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined8 local_80;
  long lStack_78;
  long local_70;
  long local_60;
  long lStack_58;
  
  lVar2 = 0;
  if (param_1 != 0) {
    lVar2 = param_2 - param_1;
  }
  lVar3 = param_2;
  FUN_100269200();
  local_60 = lVar2;
  lStack_58 = lVar3;
  FUN_10026c018(&local_60,0);
  local_88 = (undefined4)param_5;
  uStack_84 = (undefined4)((ulong)param_5 >> 0x20);
  local_90 = param_4;
  local_80 = param_3;
  lStack_78 = param_1;
  local_70 = param_2;
  FUN_100293d98(FUN_100281640,auStack_a0);
  auVar1._8_8_ = lStack_58;
  auVar1._0_8_ = local_60;
  return auVar1;
}

