// rea decompile_all
// name: FUN_10003b66c
// address: 0x10003b66c
// body: available
// range: 0x10003b66c-0x10003b8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10003b66c(void)

{
  undefined8 uVar1;
  long lVar2;
  code *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  void *aBlock;
  undefined *puVar6;
  undefined8 uVar7;
  ID IVar8;
  OS_dispatch_queue *pOVar9;
  long unaff_x20;
  undefined8 uVar10;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  code *local_60;
  undefined *local_58;
  
  *(undefined1 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::isBeingDeallocated) = 1;
  if (DAT_100759bf8 != -1) {
    _swift_once(&DAT_100759bf8,FUN_10011f264);
  }
  lVar2 = DAT_100782c08;
  uVar7 = *(undefined8 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::id);
  uVar1 = ((undefined8 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::id))[1];
  uVar10 = *(undefined8 *)(DAT_100782c08 + 0x18);
  puVar4 = &DAT_100705a18;
  _swift_allocObject(&DAT_100705a18,0x28,7);
  *(long *)(puVar4 + 0x10) = lVar2;
  *(undefined8 *)(puVar4 + 0x18) = uVar7;
  *(undefined8 *)(puVar4 + 0x20) = uVar1;
  puVar5 = &DAT_100705a40;
  _swift_allocObject(&DAT_100705a40,0x20,7);
  *(code **)(puVar5 + 0x10) = FUN_10003be28;
  *(undefined **)(puVar5 + 0x18) = puVar4;
  local_60 = FUN_100003730;
  local_80 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_78 = 0x42000000;
  local_70 = FUN_10011f244;
  puStack_68 = &DAT_100705a58;
  local_58 = puVar5;
  aBlock = __Block_copy(&local_80);
  puVar6 = local_58;
  _swift_retain_n(lVar2,2);
  _swift_bridgeObjectRetain_n(uVar1,2);
  _swift_retain(puVar5);
  _swift_release(puVar6);
  _dispatch_sync(uVar10,aBlock);
  __Block_release(aBlock);
  puVar6 = puVar5;
  _swift_isEscapingClosureAtFileLocation(puVar5,"",0x4f,0x1b,0x1c,1);
  _swift_release(lVar2);
  _swift_bridgeObjectRelease(uVar1);
  _swift_release(puVar4);
  _swift_release(puVar5);
  if (((ulong)puVar6 & 1) == 0) {
    uVar7 = *(undefined8 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::displayLinkHandler)
    ;
    *(undefined8 *)(unaff_x20 + _TtC9NotchNook23AudioSpectrographNSView::displayLinkHandler) = 0;
    _swift_release(uVar7);
    IVar8 = NSThread::isMainThread((ID)&_OBJC_CLASS___NSThread,"isMainThread");
    if ((int)IVar8 == 0) {
      pOVar9 = (OS_dispatch_queue *)0x0;
      FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
      (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar9);
      puVar4 = &DAT_100705928;
      _swift_allocObject(&DAT_100705928,0x18,7);
      _swift_unknownObjectWeakInit(puVar4 + 0x10);
      FUN_1000025c4(&DAT_100760048);
      (extension_Dispatch)::__C::OS_dispatch_queue::_sync();
      _swift_release();
    }
    else {
      FUN_10003aed8();
    }
    FUN_10003ba08();
    _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff68,"dealloc");
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x10003b8e4);
  (*pcVar3)();
}

