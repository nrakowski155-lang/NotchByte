// rea decompile_all
// name: FUN_1000b8bf0
// address: 0x1000b8bf0
// body: available
// range: 0x1000b8bf0-0x1000b8d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000b8bf0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  State SVar3;
  ulong uVar4;
  undefined8 local_90;
  undefined8 uStack_88;
  ulong local_80;
  undefined1 uStack_78;
  undefined7 local_77;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined1 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  byte local_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined1 local_38;
  
  uStack_58 = param_2[1];
  local_60 = *param_2;
  SVar3.unfulfilled = 0x18;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar3);
  if ((char)local_90 == '\x01') {
    FUN_1000b936c();
    FUN_1000b93ac();
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_6f = 0;
    uStack_68 = 0;
    local_77 = 0;
    uStack_70 = 0;
  }
  else {
    uStack_88 = param_2[1];
    local_90 = *param_2;
    SwiftUI::State::get_projectedValue(SVar3);
    uVar2 = uStack_58;
    uVar1 = local_60;
    uVar4 = (ulong)local_50;
    local_90 = 0;
    SwiftUI::State::init(&local_60,&local_90,PTR___type_metadata_for_Swift_Int_100701880);
    local_90 = uVar1;
    uStack_88 = uVar2;
    uStack_70 = (undefined1)uStack_58;
    uStack_6f = (undefined7)((ulong)uStack_58 >> 8);
    uStack_78 = (undefined1)local_60;
    local_77 = (undefined7)((ulong)local_60 >> 8);
    uStack_68 = 1;
    local_80 = uVar4;
    FUN_1000b936c();
    FUN_1000b93ac();
  }
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)&local_90);
  param_1[1] = uStack_58;
  *param_1 = local_60;
  param_1[3] = uStack_48;
  param_1[2] = CONCAT71(uStack_4f,local_50);
  param_1[4] = local_40;
  *(undefined1 *)(param_1 + 5) = local_38;
  return;
}

