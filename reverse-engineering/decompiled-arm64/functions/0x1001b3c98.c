// rea decompile_all
// name: FUN_1001b3c98
// address: 0x1001b3c98
// body: available
// range: 0x1001b3c98-0x1001b3eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1001b3c98(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  void *aBlock;
  undefined8 *puVar4;
  ulong uVar5;
  ID self;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined1 auStack_a0 [8];
  undefined8 *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  code *local_78;
  undefined *local_70;
  undefined1 auStack_68 [24];
  
  puVar1 = &DAT_10076b3f0;
  FUN_1000025c4();
  lVar7 = *(long *)(puVar1 + -8);
  lVar6 = *(long *)(lVar7 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  _swift_beginAccess(param_2 + 0x10,auStack_68,0,0);
  puVar2 = (undefined8 *)(param_2 + 0x10);
  _swift_weakLoadStrong();
  if (puVar2 == (undefined8 *)0x0) {
    FUN_1000c47a4();
    puVar4 = (undefined8 *)&DAT_100713188;
    _swift_allocError(&DAT_100713188,puVar2,0,0);
    *puVar2 = 0;
    *(undefined1 *)(puVar2 + 1) = 0x80;
    local_98 = puVar4;
    Swift::CheckedContinuation::resume(&local_98,puVar1);
  }
  else {
    (**(code **)(lVar7 + 0x10))(auStack_a0 + -(lVar6 + 0xfU & 0xfffffffffffffff0),param_1,puVar1);
    uVar5 = (ulong)*(byte *)(lVar7 + 0x50);
    uVar8 = uVar5 + 0x10 & (uVar5 ^ 0xffffffffffffffff);
    puVar3 = &DAT_100716d38;
    _swift_allocObject(&DAT_100716d38,uVar8 + lVar6,uVar5 | 7);
    (**(code **)(lVar7 + 0x20))
              (puVar3 + uVar8,auStack_a0 + -(lVar6 + 0xfU & 0xfffffffffffffff0),puVar1);
    puVar1 = &DAT_100625140;
    _swift_getKeyPath(&DAT_100625140);
    puVar4 = &DAT_100761470;
    local_98 = puVar2;
    FUN_100002a04(&DAT_100761470,FUN_1001ae904,&TargetProtocolConformanceDescriptor_1006250f8);
    Observation::ObservationRegistrar::_access(&local_98,puVar1,puVar4);
    _swift_release(puVar1);
    self = puVar2[6];
    local_78 = FUN_1001b4190;
    local_98 = (undefined8 *)PTR___NSConcreteStackBlock_1006fe2c8;
    local_90 = 0x42000000;
    local_88 = FUN_1001b41e8;
    puStack_80 = &DAT_100716d50;
    local_70 = puVar3;
    aBlock = __Block_copy(&local_98);
    puVar1 = local_70;
    _swift_retain(puVar3);
    _swift_release(puVar1);
    _objc_msgSend(self,"requestFullAccessToEventsWithCompletion:",aBlock);
    __Block_release(aBlock);
    _swift_release(puVar2);
    _swift_release(puVar3);
  }
  return;
}

