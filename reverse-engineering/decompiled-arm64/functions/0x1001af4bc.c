// rea decompile_all
// name: FUN_1001af4bc
// address: 0x1001af4bc
// body: available
// range: 0x1001af4bc-0x1001af84f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1001af4bc(_ArrayBuffer param_1)

{
  _CocoaArrayWrapper _Var1;
  ulong uVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  ID self;
  TaskPriority TVar7;
  undefined *puVar8;
  long extraout_x8;
  undefined8 unaff_x20;
  ulong uVar9;
  ID IVar10;
  String SVar11;
  undefined1 auStack_130 [16];
  undefined1 local_110 [40];
  undefined *puStack_e8;
  undefined *local_e0 [5];
  undefined *puStack_b8;
  undefined8 uStack_80;
  
  puVar5 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  puVar5 = &DAT_100625168;
  _swift_getKeyPath(&DAT_100625168);
  puVar6 = &DAT_100761470;
  FUN_100002a04(&DAT_100761470,FUN_1001ae904,&TargetProtocolConformanceDescriptor_1006250f8);
  _swift_bridgeObjectRetain(param_1.unknown);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff58,puVar5,FUN_1001ba870,auStack_130,
             PTR___type_metadata_for____1007028d0 + 8,puVar6);
  _swift_release(puVar5);
  _swift_bridgeObjectRelease(param_1.unknown);
  if (DAT_100759c98 != -1) {
    _swift_once(&DAT_100759c98,FUN_100140f90);
  }
  uVar3 = DAT_100782ca0;
  _swift_retain(DAT_100782ca0);
  FUN_10049d5a4(&stack0xffffffffffffff58);
  _swift_release(uVar3);
  if ((ulong)param_1.unknown >> 0x3e == 0) {
    uVar9 = *(ulong *)(((ulong)param_1.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = param_1.unknown & 0xffffffffffffff8;
    if ((long)param_1.unknown < 0) {
      _Var1.unknown = param_1.unknown;
    }
    uVar9 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (uVar9 != 0) {
    local_e0[0] = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_1001b44d8(0,uVar9 & ((long)uVar9 >> 0x3f ^ 0xffffffffffffffffU),0);
    if ((long)uVar9 < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1001af850);
      (*pcVar4)();
    }
    IVar10 = 0;
    do {
      puVar5 = local_e0[0];
      if (((ulong)param_1.unknown & 0xc000000000000001) == 0) {
        self = *(ID *)(param_1.unknown + IVar10 * 8 + 0x20);
      }
      else {
        self = IVar10;
        Swift::_ArrayBuffer::__getElementSlowPath(IVar10,param_1);
      }
      _objc_msgSend(self,"calendarIdentifier");
      SVar11 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      uVar2 = *(ulong *)(puVar5 + 0x10);
      local_e0[0] = puVar5;
      if (*(ulong *)(puVar5 + 0x18) >> 1 <= uVar2) {
        FUN_1001b44d8(1 < *(ulong *)(puVar5 + 0x18),uVar2 + 1,1);
      }
      IVar10 = IVar10 + 1;
      *(ulong *)(local_e0[0] + 0x10) = uVar2 + 1;
      *(String *)(local_e0[0] + uVar2 * 0x10 + 0x20) = SVar11;
      puVar5 = local_e0[0];
    } while (uVar9 != IVar10);
  }
  _swift_bridgeObjectRelease(uStack_80);
  uVar3 = DAT_100782ca0;
  puStack_e8 = puVar5;
  puStack_b8 = puVar5;
  FUN_1000d0128(local_110);
  FUN_1000d0128(local_110);
  _swift_retain(uVar3);
  FUN_10049d6a0(local_e0,uVar3);
  FUN_100074b38(local_110);
  TVar7 = Swift::TaskPriority::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar7.unknown + -8) + 0x38))
            (&stack0xfffffffffffffec0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),1,1,TVar7.unknown
            );
  puVar8 = &DAT_100717120;
  _swift_allocObject(&DAT_100717120,0x28,7);
  *(undefined8 *)(puVar8 + 0x10) = 0;
  *(undefined8 *)(puVar8 + 0x18) = 0;
  *(undefined8 *)(puVar8 + 0x20) = unaff_x20;
  _swift_retain(unaff_x20);
  FUN_1001abc9c(&stack0xfffffffffffffec0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),&DAT_10076c0a8
                ,puVar8,&DAT_100717148,&DAT_10076c0c0,&DAT_10076c0b8);
  _swift_release();
  puStack_b8 = puVar5;
  FUN_100074b38(local_e0);
  return;
}

