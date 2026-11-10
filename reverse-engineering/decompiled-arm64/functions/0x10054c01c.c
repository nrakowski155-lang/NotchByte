// rea decompile_all
// name: FUN_10054c01c
// address: 0x10054c01c
// body: available
// range: 0x10054c01c-0x10054c357 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_10054c01c(ID param_1,ID param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  Data DVar5;
  UTType UVar6;
  ID IVar7;
  long extraout_x8;
  ID unaff_x20;
  ID unaff_x21;
  undefined1 *puVar8;
  undefined8 uStack_58;
  
  lVar2 = 0;
  FUN_10054d770();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &stack0xffffffffffffffa0 + lVar2;
  FUN_10054bdb4(param_3,puVar8);
  puVar3 = &DAT_100780be8;
  FUN_1001be828();
  puVar4 = puVar8;
  (**(code **)(*(long *)(puVar3 + -8) + 0x30))(puVar8,3,puVar3);
  iVar1 = (int)puVar4;
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      _swift_bridgeObjectRelease(*(undefined8 *)((long)&uStack_58 + lVar2));
      _swift_bridgeObjectRelease(*(undefined8 *)(&stack0xffffffffffffffb8 + lVar2));
      _swift_bridgeObjectRelease(*(undefined8 *)(&stack0xffffffffffffffc8 + lVar2));
      iVar1 = *(int *)(puVar3 + 0x50);
      FUN_10000f128(0,&DAT_100780bf0,&PTR__OBJC_CLASS___NSKeyedUnarchiver_100746bd0);
      DVar5.unknown = (undefined *)0x0;
      FUN_10000f128(0,&DAT_1007803f0,&PTR__OBJC_CLASS___NSAttributedString_1007468c0);
      (extension_Foundation)::__C::NSKeyedUnarchiver::_unarchivedObject(DVar5);
      if (unaff_x21 == 0) {
        if ((ID *)DVar5.unknown != (ID *)0x0) {
          _swift_getObjCClassFromMetadata();
          _objc_allocWithZone();
          IVar7 = _objc_msgSend(unaff_x20,"initWithAttributedString:",DVar5.unknown);
          FUN_1000863a4(param_1,param_2);
          FUN_10009c128(param_3);
          UVar6 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
          (**(code **)(*(long *)(UVar6.unknown + -8) + 8))(puVar8 + iVar1,UVar6.unknown);
          return IVar7;
        }
        FUN_10054c358();
        _swift_allocError(&DAT_100742bf8,DVar5.unknown,0,0);
        *(ID *)DVar5.unknown = param_1;
        *(ID *)((long)DVar5.unknown + 8) = param_2;
        *(undefined1 *)((long)DVar5.unknown + 0x10) = 0;
        _swift_willThrow();
      }
      else {
        FUN_1000863a4(param_1,param_2);
      }
      FUN_10009c128(param_3);
      UVar6 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
      (**(code **)(*(long *)(UVar6.unknown + -8) + 8))(puVar8 + iVar1,UVar6.unknown);
    }
    else {
      FUN_10000f128(0,&DAT_100780bf0,&PTR__OBJC_CLASS___NSKeyedUnarchiver_100746bd0);
      DVar5.unknown = (undefined *)0x0;
      FUN_10000f128(0,&DAT_1007803f0,&PTR__OBJC_CLASS___NSAttributedString_1007468c0);
      (extension_Foundation)::__C::NSKeyedUnarchiver::_unarchivedObject(DVar5);
      if (unaff_x21 == 0) {
        if ((ID *)DVar5.unknown != (ID *)0x0) {
          _swift_getObjCClassFromMetadata();
          _objc_allocWithZone();
          IVar7 = _objc_msgSend(unaff_x20,"initWithAttributedString:",DVar5.unknown);
          FUN_1000863a4(param_1,param_2);
          FUN_10009c128(param_3);
          return IVar7;
        }
        FUN_10054c358();
        _swift_allocError(&DAT_100742bf8,DVar5.unknown,0,0);
        *(ID *)DVar5.unknown = param_1;
        *(ID *)((long)DVar5.unknown + 8) = param_2;
        *(undefined1 *)((long)DVar5.unknown + 0x10) = 0;
        _swift_willThrow();
      }
      else {
        FUN_1000863a4(param_1,param_2);
      }
      FUN_10009c128(param_3);
    }
  }
  else {
    if (iVar1 == 2) {
      FUN_10054c398(param_1,param_2);
      unaff_x21 = param_1;
    }
    else {
      unaff_x21 = param_1;
      FUN_10054c4ec(param_1,param_2);
      FUN_1000863a4(param_1,param_2);
    }
    FUN_10009c128(param_3);
  }
  return unaff_x21;
}

