// rea decompile_all
// name: FUN_1000079bc
// address: 0x1000079bc
// body: available
// range: 0x1000079bc-0x100007c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000079bc(long *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long extraout_x12;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auStack_b0 [16];
  long alStack_a0 [4];
  long local_80;
  long local_78;
  long local_68;
  
  lVar3 = 0;
  FUN_1000084cc();
  lVar12 = *(long *)(*(long *)(lVar3 + -8) + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar3 = -(lVar12 + 0xfU & 0xfffffffffffffff0);
  lVar9 = (long)&local_80 + lVar3;
  if ((char)param_1[1] == '\x01') {
    lVar10 = param_1[10];
    lVar4 = lVar10;
    local_78 = extraout_x12;
    _swift_retain();
    FUN_1001865ac();
    _swift_release(lVar10);
    lVar10 = *param_1;
    puVar5 = &DAT_100611230;
    _swift_getKeyPath(&DAT_100611230);
    puVar6 = &DAT_10075e310;
    local_68 = lVar10;
    FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
    _swift_retain(lVar10);
    Observation::ObservationRegistrar::_access(&local_68,puVar5,puVar6);
    _swift_release(puVar5);
    uVar1 = *(undefined8 *)(lVar10 + _TtC9NotchNook8TrayFile::_name);
    uVar2 = ((undefined8 *)(lVar10 + _TtC9NotchNook8TrayFile::_name))[1];
    puVar5 = &DAT_100611398;
    _swift_getKeyPath(&DAT_100611398);
    local_80 = lVar9;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(long *)((long)alStack_a0 + lVar3) = lVar4;
    *(long *)((long)alStack_a0 + lVar3 + 8) = lVar10;
    *(undefined8 *)((long)alStack_a0 + lVar3 + 0x10) = uVar1;
    *(undefined8 *)((long)alStack_a0 + lVar3 + 0x18) = uVar2;
    puVar7 = &DAT_10075e4e0;
    local_68 = lVar4;
    FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
    _swift_bridgeObjectRetain(uVar2);
    Observation::ObservationRegistrar::_withMutation
              (&local_68,puVar5,FUN_10000a130,auStack_b0 + lVar3,
               PTR___type_metadata_for____1007028d0 + 8,puVar7);
    _swift_release(lVar4);
    _swift_release(puVar5);
    _swift_bridgeObjectRelease(uVar2);
    _swift_release(lVar10);
    FUN_100009368(param_1,lVar9,FUN_1000084cc);
    uVar8 = (ulong)*(byte *)(local_78 + 0x50);
    uVar11 = uVar8 + 0x10 & (uVar8 ^ 0xffffffffffffffff);
    puVar5 = &DAT_100704060;
    _swift_allocObject(&DAT_100704060,uVar11 + lVar12,uVar8 | 7);
    FUN_1000093b0(lVar9,puVar5 + uVar11);
    FUN_10001a294(0x3fb999999999999a,thunk_FUN_100009554,puVar5);
    _swift_release(puVar5);
  }
  return;
}

