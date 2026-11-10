// rea decompile_all
// name: FUN_10001cd14
// address: 0x10001cd14
// body: available
// range: 0x10001cd14-0x10001d11b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_10001cd14(ID param_1)

{
  undefined8 uVar1;
  char cVar2;
  DispatchWorkItemFlags qos;
  DispatchWorkItemFlags DVar3;
  long lVar4;
  long lVar5;
  URL self;
  NSURL *pNVar6;
  ID self_00;
  ID self_01;
  OS_dispatch_queue *pOVar7;
  void *aBlock;
  DispatchQoS DVar8;
  undefined8 *puVar9;
  undefined *puVar10;
  long extraout_x8;
  long extraout_x8_00;
  undefined *puVar11;
  long lVar12;
  long extraout_x8_01;
  ulong uVar13;
  long extraout_x12;
  long unaff_x20;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  undefined *local_d0;
  long local_c8;
  long local_c0;
  DispatchWorkItemFlags local_b8;
  long local_b0;
  undefined *puStack_a8;
  long local_a0;
  long local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  undefined *local_68;
  
  DVar3 = Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_98 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  lVar4 = (long)&local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_a0 = lVar4;
  puStack_a8 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_b0 = *(long *)(puStack_a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  puVar11 = (undefined *)(lVar4 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  lVar4 = 0;
  local_b8.unknown = puVar11;
  FUN_10001c960();
  local_c8 = *(long *)(lVar4 + -8);
  lVar17 = *(long *)(local_c8 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = (long)puVar11 - (lVar17 + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  local_c0 = lVar12;
  FUN_10014eb74();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = lVar12 - extraout_x12;
  self.unknown = &_OBJC_CLASS___NSImage;
  _objc_allocWithZone();
  pNVar6 = Foundation::URL::_bridgeToObjectiveC(self);
  self_00 = _objc_msgSend((ID)self.unknown,"initWithContentsOfURL:",pNVar6);
  if (self_00 != 0) {
    local_d0 = DVar3.unknown;
    _objc_msgSend(self_00,"setTemplate:",0);
    self_01 = NSGraphicsContext::currentContext
                        ((ID)&_OBJC_CLASS___NSGraphicsContext,"currentContext");
    if (self_01 != 0) {
      FUN_100187294(lVar16);
      cVar2 = *(char *)(lVar16 + *(int *)(lVar5 + 0x2c));
      FUN_10001d390(lVar16);
      uVar1 = 3;
      if (cVar2 == '\0') {
        uVar1 = 1;
      }
      NSGraphicsContext::setImageInterpolation_(self_01,"setImageInterpolation:",uVar1);
    }
    _objc_msgSend(param_1,"setImage:",self_00);
    DVar3.unknown = local_d0;
  }
  FUN_100187294(lVar12,0);
  cVar2 = *(char *)(lVar12 + *(int *)(lVar5 + 0x2c));
  FUN_10001d390(lVar12);
  uVar1 = 3;
  if (cVar2 == '\0') {
    uVar1 = 1;
  }
  _objc_msgSend(param_1,"setImageScaling:",uVar1);
  _objc_msgSend(param_1,"setAnimates:",(ulong)*(byte *)(unaff_x20 + *(int *)(lVar4 + 0x18)));
  pOVar7 = (OS_dispatch_queue *)0x0;
  FUN_10001a508();
  (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar7);
  lVar4 = local_c0;
  FUN_10001d3cc();
  uVar13 = (ulong)*(byte *)(local_c8 + 0x50);
  uVar14 = uVar13 + 0x10 & (uVar13 ^ 0xffffffffffffffff);
  uVar15 = lVar17 + uVar14 + 7 & 0xfffffffffffffff8;
  puVar11 = &DAT_100704ae0;
  _swift_allocObject(&DAT_100704ae0,uVar15 + 8,uVar13 | 7);
  FUN_10001d51c(lVar4,puVar11 + uVar14);
  *(ID *)(puVar11 + uVar15) = param_1;
  local_70 = FUN_10001d560;
  local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_88 = 0x42000000;
  local_80 = thunk_FUN_1001ac5c0;
  puStack_78 = &DAT_100704af8;
  local_68 = puVar11;
  aBlock = __Block_copy(&local_90);
  DVar8.unknown = local_68;
  _swift_release();
  qos.unknown = local_b8.unknown;
  Dispatch::DispatchQoS::get_unspecified(DVar8);
  local_90 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar9 = &DAT_10075eec8;
  FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
  puVar11 = &DAT_1007636f0;
  FUN_1000025c4(&DAT_1007636f0);
  puVar10 = puVar11;
  FUN_10001a5ec();
  lVar4 = local_a0;
  Swift::SetAlgebra::_init(local_a0,&local_90,puVar11,puVar10,DVar3.unknown,puVar9);
  (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
  __Block_release(aBlock);
  (**(code **)(local_98 + 8))(lVar4,DVar3.unknown);
  (**(code **)(local_b0 + 8))(qos.unknown,puStack_a8);
  return;
}

