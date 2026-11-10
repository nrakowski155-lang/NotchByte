// rea decompile_all
// name: FUN_10007063c
// address: 0x10007063c
// body: available
// range: 0x10007063c-0x10007081f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10007063c(undefined8 param_1,byte *param_2,undefined8 *param_3)

{
  State SVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined1 auStack_e0 [16];
  undefined8 local_d0;
  undefined1 local_c8;
  undefined1 uStack_b1;
  undefined8 local_b0 [2];
  undefined8 uStack_99;
  undefined8 local_88 [2];
  undefined8 uStack_71;
  undefined8 local_60;
  undefined7 uStack_58;
  undefined1 uStack_51;
  undefined8 uStack_49;
  
  if ((*param_2 & 1) == 0) {
    local_60 = *param_3;
    uStack_58 = (undefined7)param_3[1];
    uStack_51 = (undefined1)((ulong)param_3[1] >> 0x38);
    SVar1.unfulfilled = 0x20;
    FUN_1000025c4();
    SwiftUI::State::get_wrappedValue(SVar1);
    uVar4 = local_88[0];
    puVar2 = &DAT_100615570;
    _swift_getKeyPath(&DAT_100615570);
    puVar3 = puVar2;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_d0 = uVar4;
    local_c8 = 0;
    local_60 = uVar4;
    FUN_100056644();
    Observation::ObservationRegistrar::_withMutation
              (&local_60,puVar2,FUN_100072830,auStack_e0,PTR___type_metadata_for____1007028d0 + 8,
               puVar3);
    _swift_release(uVar4);
    _swift_release(puVar2);
    if (DAT_100759c40 != -1) {
      _swift_once(&DAT_100759c40,FUN_1001406e8);
    }
    uVar4 = DAT_100782c48;
    _swift_retain(DAT_100782c48);
    FUN_10049d5a4(local_88);
    FUN_1001b6c1c(3);
  }
  else {
    if (DAT_100759c40 != -1) {
      _swift_once(&DAT_100759c40,FUN_1001406e8);
    }
    uVar4 = DAT_100782c48;
    _swift_retain(DAT_100782c48);
    FUN_10049d5a4(local_88);
    FUN_1001b51dc(&uStack_b1,3);
  }
  local_60 = local_88[0];
  uStack_49 = uStack_71;
  local_b0[0] = local_88[0];
  uStack_99 = uStack_71;
  FUN_1000211a0(&local_60);
  FUN_10049d6a0(local_b0,uVar4);
  FUN_100014dc4(&local_60);
  return;
}

