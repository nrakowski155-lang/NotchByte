// rea decompile_all
// name: FUN_1000ff65c
// address: 0x1000ff65c
// body: available
// range: 0x1000ff65c-0x1000ff7f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000ff65c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  ID param_5)

{
  undefined8 uVar1;
  undefined *puVar2;
  ID IVar3;
  ID IVar4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  ID local_e0;
  undefined8 local_d8;
  ID local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  ID local_a0;
  undefined8 local_98;
  ID local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  
  local_f0 = 0;
  puVar2 = &DAT_100766650;
  FUN_1000025c4(&DAT_100766650);
  SwiftUI::State::init(&local_b0,&local_f0,puVar2);
  uVar1 = local_a8;
  local_f0 = 0;
  SwiftUI::State::init(&local_b0,&local_f0,PTR___type_metadata_for_Swift_Double_100701798);
  if (param_5 == 0) {
    _swift_bridgeObjectRetain(param_4);
    _swift_retain(local_a8);
    IVar4 = 0;
  }
  else {
    _swift_retain(local_a8);
    _swift_bridgeObjectRetain(param_4);
    IVar3 = _objc_msgSend(param_5,"isValid");
    IVar4 = param_5;
    if ((int)IVar3 == 0) {
      IVar4 = 0;
    }
  }
  _swift_release(uVar1);
  uStack_c8 = 0;
  local_c0 = local_b0;
  local_b8 = local_a8;
  local_f0 = param_3;
  uStack_e8 = param_4;
  local_e0 = param_5;
  local_d8 = param_2;
  local_d0 = IVar4;
  FUN_10007911c(&local_f0);
  _swift_bridgeObjectRelease(param_4);
  _swift_release(local_a8);
  uStack_88 = 0;
  local_80 = local_b0;
  local_78 = local_a8;
  local_b0 = param_3;
  local_a8 = param_4;
  local_a0 = param_5;
  local_98 = param_2;
  local_90 = IVar4;
  FUN_10007917c(&local_b0);
  param_1[1] = uStack_e8;
  *param_1 = local_f0;
  param_1[3] = local_d8;
  param_1[2] = local_e0;
  param_1[5] = uStack_c8;
  param_1[4] = local_d0;
  param_1[7] = local_b8;
  param_1[6] = local_c0;
  return;
}

