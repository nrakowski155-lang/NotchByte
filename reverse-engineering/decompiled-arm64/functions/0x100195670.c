// rea decompile_all
// name: FUN_100195670
// address: 0x100195670
// body: available
// range: 0x100195670-0x1001957ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100195670(void)

{
  Notification NVar1;
  undefined8 uVar2;
  MainActor **ppMVar3;
  TaskPriority TVar4;
  MainActor *pMVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  long extraout_x8;
  undefined8 unaff_x20;
  undefined1 auStack_70 [8];
  MainActor *local_68;
  undefined1 auStack_60 [24];
  long local_48;
  
  NVar1.unknown = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(NVar1.unknown + -8) + 0x40));
  Foundation::Notification::_get_object(NVar1);
  if (local_48 == 0) {
    FUN_10000e5e4(auStack_60);
  }
  else {
    uVar2 = 0;
    FUN_10000f128(0,&DAT_10076b358,&PTR__OBJC_CLASS___IOBluetoothDevice_100746b58);
    ppMVar3 = &local_68;
    _swift_dynamicCast(ppMVar3,auStack_60,PTR___type_metadata_for_Any_1007028c8 + 8,uVar2,6);
    if (((ulong)ppMVar3 & 1) != 0) {
      TVar4 = Swift::TaskPriority::typeMetadataAccessor();
      (**(code **)(*(long *)(TVar4.unknown + -8) + 0x38))
                (auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),1,1,TVar4.unknown);
      pMVar5 = Swift::MainActor::typeMetadataAccessor();
      puVar7 = PTR_typeMetadataAccessor_100702f18;
      pMVar5 = Swift::MainActor::get_shared(pMVar5,local_68);
      puVar6 = &DAT_10075e678;
      FUN_100002a04(&DAT_10075e678,puVar7,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
      puVar7 = &DAT_1007154d8;
      _swift_allocObject(&DAT_1007154d8,0x30,7);
      *(MainActor **)(puVar7 + 0x10) = pMVar5;
      *(undefined8 **)(puVar7 + 0x18) = puVar6;
      *(undefined8 *)(puVar7 + 0x20) = unaff_x20;
      *(MainActor **)(puVar7 + 0x28) = local_68;
      FUN_1001abae0(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),&DAT_10076b370,puVar7);
      _swift_release();
    }
  }
  return;
}

