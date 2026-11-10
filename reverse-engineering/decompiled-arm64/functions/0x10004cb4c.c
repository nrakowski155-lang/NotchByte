// rea decompile_all
// name: FUN_10004cb4c
// address: 0x10004cb4c
// body: available
// range: 0x10004cb4c-0x10004cc03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10004cb4c(undefined8 *param_1,undefined8 *param_2)

{
  Binding BVar1;
  Binding BVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  Binding local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uVar3 = *param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar6 = param_1[3];
  uStack_98 = param_2[1];
  local_a0.unknown = (undefined *)*param_2;
  uStack_88 = param_2[3];
  uStack_90 = param_2[2];
  uStack_78 = param_2[5];
  local_80 = param_2[4];
  BVar1.unknown = &DAT_100760bc0;
  FUN_1000025c4();
  BVar2.unknown = BVar1.unknown;
  SwiftUI::Binding::get_wrappedValue(BVar1);
  _CGRectEqualToRect(local_70,uStack_68,local_60,uStack_58,uVar3,uVar4,uVar5,uVar6);
  if (((ulong)BVar2.unknown & 1) == 0) {
    uStack_98 = param_2[1];
    local_a0.unknown = (undefined *)*param_2;
    uStack_88 = param_2[3];
    uStack_90 = param_2[2];
    uStack_78 = param_2[5];
    local_80 = param_2[4];
    local_70 = uVar3;
    uStack_68 = uVar4;
    local_60 = uVar5;
    uStack_58 = uVar6;
    SwiftUI::Binding::set_wrappedValue(&local_a0,&local_70,BVar1.unknown);
  }
  return;
}

