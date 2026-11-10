// rea decompile_all
// name: FUN_10051a3ac
// address: 0x10051a3ac
// body: available
// range: 0x10051a3ac-0x10051a71b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_10051a3ac(undefined8 param_1,ID param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  QoSClass QVar3;
  DispatchWorkItemFlags DVar4;
  undefined7 extraout_var;
  ID IVar6;
  ID IVar7;
  DispatchQoS self;
  undefined *puVar8;
  void *aBlock;
  undefined *puVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  ulong *unaff_x20;
  long lVar10;
  undefined *puVar11;
  long lVar12;
  long lVar13;
  String SVar14;
  DispatchWorkItemFlags local_e0;
  OS_dispatch_queue *local_d8;
  undefined *local_d0;
  long local_c8;
  long local_c0;
  undefined *puStack_b8;
  long local_b0;
  undefined8 local_a8;
  ID IStack_a0;
  undefined *local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  undefined *local_68;
  long lVar5;
  
  local_a8 = param_1;
  IStack_a0 = param_2;
  DVar4 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  lVar12 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar5 = (long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_b0 = lVar5;
  puStack_b8 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_c0 = *(long *)(puStack_b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c0 + 0x40));
  puVar11 = (undefined *)(lVar5 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  QVar3 = Dispatch::DispatchQoS::QoSClass::typeMetadataAccessor();
  lVar5 = CONCAT71(extraout_var,QVar3.value);
  lVar10 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  puVar8 = PTR__swift_isaMask_100702b50;
  lVar13 = (long)puVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (**(code **)((*(ulong *)PTR__swift_isaMask_100702b50 & *unaff_x20) + 0x90))();
  IVar6 = param_2;
  _swift_bridgeObjectRelease();
  if (param_2 != 0) {
    (**(code **)((*(ulong *)puVar8 & *unaff_x20) + 0x70))();
    if (IVar6 != 0) {
      IVar7 = _objc_msgSend(IVar6,"respondsToSelector:","shouldHighlight:");
      if ((IVar7 & 1) == 0) {
        _swift_unknownObjectRelease(IVar6);
      }
      else {
        IVar7 = _objc_msgSend(IVar6,"shouldHighlight:",local_a8,IStack_a0);
        _swift_unknownObjectRelease(IVar6);
        if ((IVar7 & 1) == 0) {
          return;
        }
      }
    }
    self.unknown = (undefined *)_objc_msgSend((ID)unaff_x20,"string");
    IVar6 = IStack_a0;
    uVar2 = local_a8;
    local_e0.unknown = puVar11;
    local_d0 = DVar4.unknown;
    _objc_msgSend((ID)self.unknown,"substringWithRange:",local_a8,IStack_a0);
    SVar14 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    local_c8 = lVar12;
    FUN_10051c94c(0);
    (**(code **)(lVar10 + 0x68))
              (lVar13,*(undefined4 *)
                       PTR___enum_case_for_Dispatch_DispatchQoS_QoSClass_default_Dispatch_DispatchQoS_QoSClass_Type___>_Dispatch_DispatchQoS_QoSClass_100702ca8
               ,lVar5);
    local_d8 = (extension_Dispatch)::__C::OS_dispatch_queue::global((QoSClass)(__int8)lVar13);
    (**(code **)(lVar10 + 8))(lVar13,lVar5);
    puVar8 = &DAT_100741290;
    _swift_allocObject(&DAT_100741290,0x40,7);
    *(ulong **)(puVar8 + 0x10) = unaff_x20;
    *(String *)(puVar8 + 0x18) = SVar14;
    *(undefined8 *)(puVar8 + 0x28) = uVar2;
    *(ID *)(puVar8 + 0x30) = IVar6;
    *(undefined **)(puVar8 + 0x38) = self.unknown;
    local_70 = FUN_10051c9c4;
    local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_88 = 0x42000000;
    local_80 = thunk_FUN_1001ac5c0;
    puStack_78 = &DAT_1007412a8;
    local_68 = puVar8;
    aBlock = __Block_copy(&local_90);
    DVar4.unknown = local_e0.unknown;
    Dispatch::DispatchQoS::get_unspecified(self);
    local_98 = PTR___swiftEmptyArrayStorage_1007028e8;
    puVar8 = &DAT_10077e218;
    FUN_100002a04(&DAT_10077e218,PTR_typeMetadataAccessor_100702c88,
                  PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
    puVar11 = &DAT_10077e220;
    FUN_1001be828(&DAT_10077e220);
    puVar9 = puVar11;
    FUN_10051c9ec();
    lVar5 = local_b0;
    puVar1 = local_d0;
    Swift::SetAlgebra::_init(local_b0,&local_98,puVar11,puVar9,local_d0,puVar8);
    (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,DVar4);
    __Block_release(aBlock);
    (**(code **)(local_c8 + 8))(lVar5,puVar1);
    (**(code **)(local_c0 + 8))(DVar4.unknown,puStack_b8);
    _swift_release(local_68);
  }
  return;
}

