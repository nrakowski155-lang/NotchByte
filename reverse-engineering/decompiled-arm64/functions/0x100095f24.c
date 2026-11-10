// rea decompile_all
// name: FUN_100095f24
// address: 0x100095f24
// body: available
// range: 0x100095f24-0x1000960bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100095f24(long param_1,undefined8 param_2)

{
  byte bVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 auStack_a0 [16];
  long local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  undefined8 local_68;
  long local_60;
  undefined8 uStack_58;
  
  if (DAT_100759cf8 != -1) {
    _swift_once(&DAT_100759cf8,FUN_100184a58);
  }
  lVar2 = DAT_100782d00;
  puVar3 = &DAT_100617510;
  _swift_getKeyPath(&DAT_100617510);
  local_60 = lVar2;
  puVar4 = &DAT_100762fb0;
  FUN_100002a04(&DAT_100762fb0,FUN_100184c90,&TargetProtocolConformanceDescriptor_1006232a0);
  _swift_retain(lVar2);
  Observation::ObservationRegistrar::_access(&local_60,puVar3,puVar4);
  _swift_release(puVar3);
  uVar5 = *(undefined8 *)(lVar2 + 0x10);
  bVar1 = *(byte *)(lVar2 + 0x18);
  _swift_release(lVar2);
  if ((bVar1 & 1) == 0) {
    puVar3 = &DAT_100761e40;
    local_68 = uVar5;
    local_60 = param_1;
    uStack_58 = param_2;
    FUN_1000025c4(&DAT_100761e40);
    SwiftUI::State::set_wrappedValue((State *)&local_60,&local_68,puVar3);
    lVar2 = DAT_100782d00;
    puVar3 = &DAT_100617510;
    _swift_getKeyPath(&DAT_100617510);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_90 = lVar2;
    uStack_88 = 0;
    local_80 = 1;
    local_60 = lVar2;
    _swift_retain(lVar2);
    Observation::ObservationRegistrar::_withMutation
              (&local_60,puVar3,FUN_100096550,auStack_a0,PTR___type_metadata_for____1007028d0 + 8,
               puVar4);
    _swift_release(lVar2);
    _swift_release(puVar3);
  }
  return;
}

