// rea decompile_all
// name: FUN_100006248
// address: 0x100006248
// body: available
// range: 0x100006248-0x100006457 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100006248(long *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined1 auStack_a0 [16];
  long local_90;
  long lStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar3 = 0;
  FUN_1000084cc();
  lVar11 = *(long *)(lVar3 + -8);
  lVar10 = *(long *)(lVar11 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = param_1[10];
  lVar3 = lVar8;
  _swift_retain();
  FUN_1001865ac();
  _swift_release(lVar8);
  lVar8 = *param_1;
  puVar4 = &DAT_100611230;
  _swift_getKeyPath(&DAT_100611230);
  puVar5 = &DAT_10075e310;
  local_68 = lVar8;
  FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
  _swift_retain(lVar8);
  Observation::ObservationRegistrar::_access(&local_68,puVar4,puVar5);
  _swift_release(puVar4);
  uVar1 = *(undefined8 *)(lVar8 + _TtC9NotchNook8TrayFile::_name);
  uVar2 = ((undefined8 *)(lVar8 + _TtC9NotchNook8TrayFile::_name))[1];
  puVar4 = &DAT_100611398;
  _swift_getKeyPath(&DAT_100611398);
  puVar6 = &DAT_10075e4e0;
  local_90 = lVar3;
  lStack_88 = lVar8;
  local_80 = uVar1;
  uStack_78 = uVar2;
  local_68 = lVar3;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  _swift_bridgeObjectRetain(uVar2);
  Observation::ObservationRegistrar::_withMutation
            (&local_68,puVar4,FUN_100009538,auStack_a0,PTR___type_metadata_for____1007028d0 + 8,
             puVar6);
  _swift_release(lVar3);
  _swift_release(puVar4);
  _swift_bridgeObjectRelease(uVar2);
  _swift_release(lVar8);
  FUN_100009368(param_1,auStack_a0 + -(lVar10 + 0xfU & 0xfffffffffffffff0),FUN_1000084cc);
  uVar7 = (ulong)*(byte *)(lVar11 + 0x50);
  uVar9 = uVar7 + 0x10 & (uVar7 ^ 0xffffffffffffffff);
  puVar4 = &DAT_100703e80;
  _swift_allocObject(&DAT_100703e80,uVar9 + lVar10,uVar7 | 7);
  FUN_1000093b0(auStack_a0 + -(lVar10 + 0xfU & 0xfffffffffffffff0),puVar4 + uVar9);
  FUN_10001a294(0x3fb999999999999a,FUN_100009554,puVar4);
  _swift_release(puVar4);
  return;
}

