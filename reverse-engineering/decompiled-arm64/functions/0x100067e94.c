// rea decompile_all
// name: FUN_100067e94
// address: 0x100067e94
// body: available
// range: 0x100067e94-0x100067fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100067e94(long param_1)

{
  undefined8 uVar1;
  State SVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  local_70 = uVar4;
  uStack_68 = uVar1;
  local_50 = uVar1;
  uStack_48 = uVar4;
  FUN_10006a83c(&uStack_48);
  FUN_100003c28(&local_50);
  puVar3 = &DAT_1007617a8;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar3);
  _swift_bridgeObjectRelease(local_58);
  local_78 = PTR___swiftEmptySetSingleton_1007028f8;
  local_70 = uVar4;
  uStack_68 = uVar1;
  SwiftUI::State::set_wrappedValue((State *)&local_70,&local_78,puVar3);
  FUN_10006a864(&uStack_48);
  FUN_10001b3f0(&local_50);
  uStack_68 = *(undefined8 *)(param_1 + 0x28);
  local_70 = *(undefined8 *)(param_1 + 0x20);
  SVar2.unfulfilled = 0x98;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar2);
  FUN_10006a3cc(param_1);
  uVar4 = local_58;
  FUN_100069e20(local_58,param_1);
  FUN_10006a88c(param_1);
  _swift_bridgeObjectRelease(local_58);
  if (DAT_100759d18 != -1) {
    _swift_once(&DAT_100759d18,FUN_1001acd3c);
  }
  uVar1 = DAT_100782d20;
  _swift_retain(DAT_100782d20);
  FUN_1001af4bc(uVar4);
  _swift_bridgeObjectRelease(uVar4);
  _swift_release(uVar1);
  return;
}

