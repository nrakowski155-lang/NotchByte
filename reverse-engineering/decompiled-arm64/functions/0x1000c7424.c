// rea decompile_all
// name: FUN_1000c7424
// address: 0x1000c7424
// body: available
// range: 0x1000c7424-0x1000c75d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_1000c7424(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  byte bVar4;
  State SVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  undefined8 *unaff_x20;
  undefined8 uVar9;
  long local_78;
  undefined8 local_70;
  long lStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uVar1 = unaff_x20[0x19];
  uVar2 = unaff_x20[0x1a];
  uVar9 = unaff_x20[0x1b];
  uVar3 = *(undefined1 *)(unaff_x20 + 0x1c);
  puVar6 = &DAT_10075f058;
  FUN_1000025c4(&DAT_10075f058);
  puVar7 = &DAT_10075f060;
  FUN_1000147a0(&DAT_10075f060,&DAT_10075f058,FUN_10001e104,
                &TargetProtocolConformanceDescriptor_100677640);
  FUN_10049b258(&local_70,uVar1,uVar2,uVar9,uVar3,puVar6,puVar7);
  FUN_10001e144(local_70,lStack_68,local_60,uStack_58);
  if (lStack_68 == 0) {
    lStack_68 = unaff_x20[1];
    local_70 = *unaff_x20;
    SVar5.unfulfilled = 0xa0;
    FUN_1000025c4();
    SwiftUI::State::get_wrappedValue(SVar5);
    puVar6 = &DAT_100619d08;
    _swift_getKeyPath(&DAT_100619d08);
    puVar7 = &DAT_10075e688;
    FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
    Observation::ObservationRegistrar::_access(&local_70,puVar6,puVar7);
    _swift_release(puVar6);
    bVar4 = *(byte *)(local_78 + 0x79);
    _swift_release(local_78);
    if ((bVar4 & 1) == 0) {
      uVar1 = unaff_x20[0x1d];
      uVar2 = unaff_x20[0x1e];
      uVar9 = unaff_x20[0x1f];
      uVar3 = *(undefined1 *)(unaff_x20 + 0x20);
      puVar6 = &DAT_10075f090;
      FUN_1000025c4(&DAT_10075f090);
      puVar8 = &DAT_10075f098;
      FUN_1000147a0(&DAT_10075f098,&DAT_10075f090,FUN_10001e3d0,
                    &TargetProtocolConformanceDescriptor_100677640);
      FUN_10049b258(&local_70,uVar1,uVar2,uVar9,uVar3,puVar6,puVar8);
      lStack_68._0_1_ = (byte)lStack_68 ^ 1;
    }
    else {
      lStack_68._0_1_ = 0;
    }
  }
  else {
    lStack_68._0_1_ = 1;
  }
  return (byte)lStack_68 & 1;
}

