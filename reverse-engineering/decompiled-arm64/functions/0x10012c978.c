// rea decompile_all
// name: FUN_10012c978
// address: 0x10012c978
// body: available
// range: 0x10012c978-0x10012ca43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10012c978(undefined8 *param_1,undefined8 param_2,code *param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  Binding BVar3;
  undefined8 uVar4;
  undefined8 local_88;
  Binding local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined *local_60;
  undefined8 uStack_58;
  
  puVar1 = (undefined *)*param_1;
  uVar2 = param_1[1];
  uVar4 = param_1[2];
  local_80.unknown = puVar1;
  uStack_78 = uVar2;
  local_70 = uVar4;
  local_60 = puVar1;
  uStack_58 = uVar4;
  FUN_100003c28(&local_60);
  _swift_retain(uVar2);
  FUN_10006a83c(&uStack_58);
  BVar3.unknown = &DAT_1007687e8;
  FUN_1000025c4();
  SwiftUI::Binding::get_wrappedValue(BVar3);
  (*param_3)(param_2);
  local_88 = local_68;
  local_80.unknown = puVar1;
  uStack_78 = uVar2;
  local_70 = uVar4;
  SwiftUI::Binding::set_wrappedValue(&local_80,&local_88,BVar3.unknown);
  FUN_10001b3f0(&local_60);
  _swift_release(uVar2);
  FUN_10006a864(&uStack_58);
  return;
}

