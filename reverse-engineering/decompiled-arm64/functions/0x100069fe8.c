// rea decompile_all
// name: FUN_100069fe8
// address: 0x100069fe8
// body: available
// range: 0x100069fe8-0x10006a0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100069fe8(undefined8 *param_1,undefined8 param_2,code *param_3,undefined8 param_4,
                  byte param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  byte local_48;
  
  if (DAT_100759c98 != -1) {
    param_3 = FUN_100140f90;
    _swift_once(&DAT_100759c98);
  }
  uVar3 = DAT_100782ca0;
  _swift_retain();
  FUN_10049b18c();
  local_48 = param_5 & 1;
  local_60 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar4 = &DAT_100761758;
  FUN_1000025c4(&DAT_100761758);
  SwiftUI::State::init(&local_58,&local_60,puVar4);
  uVar2 = uStack_50;
  uVar1 = local_58;
  local_60 = PTR___swiftEmptySetSingleton_1007028f8;
  puVar4 = &DAT_100761760;
  FUN_1000025c4(&DAT_100761760);
  SwiftUI::State::init(&local_58,&local_60,puVar4);
  *param_1 = uVar3;
  param_1[1] = param_3;
  param_1[2] = param_4;
  *(byte *)(param_1 + 3) = local_48;
  param_1[4] = uVar1;
  param_1[5] = uVar2;
  param_1[6] = local_58;
  param_1[7] = uStack_50;
  return;
}

