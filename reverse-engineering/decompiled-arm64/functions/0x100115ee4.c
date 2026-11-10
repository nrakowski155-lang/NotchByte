// rea decompile_all
// name: FUN_100115ee4
// address: 0x100115ee4
// body: available
// range: 0x100115ee4-0x100115f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100115ee4(void)

{
  long lVar1;
  ObservationRegistrar OVar2;
  long unaff_x20;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  uStack_58 = *(undefined8 *)(unaff_x20 + 0x80);
  local_60 = *(undefined8 *)(unaff_x20 + 0x78);
  uStack_48 = *(undefined8 *)(unaff_x20 + 0x90);
  uStack_50 = *(undefined8 *)(unaff_x20 + 0x88);
  uStack_38 = *(undefined8 *)(unaff_x20 + 0xa0);
  local_40 = *(undefined8 *)(unaff_x20 + 0x98);
  local_30 = *(undefined8 *)(unaff_x20 + 0xa8);
  uStack_98 = *(undefined8 *)(unaff_x20 + 0x40);
  local_a0 = *(undefined8 *)(unaff_x20 + 0x38);
  uStack_88 = *(undefined8 *)(unaff_x20 + 0x50);
  uStack_90 = *(undefined8 *)(unaff_x20 + 0x48);
  uStack_78 = *(undefined8 *)(unaff_x20 + 0x60);
  local_80 = *(undefined8 *)(unaff_x20 + 0x58);
  uStack_68 = *(undefined8 *)(unaff_x20 + 0x70);
  uStack_70 = *(undefined8 *)(unaff_x20 + 0x68);
  uStack_b8 = *(undefined8 *)(unaff_x20 + 0x20);
  local_c0 = *(undefined8 *)(unaff_x20 + 0x18);
  uStack_a8 = *(undefined8 *)(unaff_x20 + 0x30);
  uStack_b0 = *(undefined8 *)(unaff_x20 + 0x28);
  FUN_100055748(&local_c0);
  lVar1 = _TtC9NotchNook13MediaControls::__observationRegistrar;
  OVar2 = Observation::ObservationRegistrar::typeMetadataAccessor();
  (**(code **)(*(long *)(OVar2.unknown + -8) + 8))(unaff_x20 + lVar1,OVar2.unknown);
  _swift_deallocClassInstance();
  return;
}

