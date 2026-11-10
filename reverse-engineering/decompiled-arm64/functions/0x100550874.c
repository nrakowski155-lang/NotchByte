// rea decompile_all
// name: FUN_100550874
// address: 0x100550874
// body: available
// range: 0x100550874-0x100550acf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100550874(undefined8 param_1)

{
  int iVar1;
  Encoding EVar2;
  long lVar3;
  undefined *puVar4;
  UTType UVar5;
  Encoding using;
  ulong uVar6;
  long extraout_x8;
  long extraout_x8_00;
  ID unaff_x20;
  long unaff_x21;
  long lVar7;
  long lVar8;
  String SVar9;
  String local_60;
  
  EVar2 = Encoding::_typeMetadataAccessor();
  lVar8 = *(long *)(EVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  using.unknown = (undefined *)((long)&local_60 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  lVar3 = 0;
  FUN_10054d770();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar7 = (long)using.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  FUN_10054bdb4(param_1,lVar7);
  puVar4 = &DAT_100780be8;
  FUN_1001be828();
  lVar3 = lVar7;
  (**(code **)(*(long *)(puVar4 + -8) + 0x30))(lVar7,3,puVar4);
  iVar1 = (int)lVar3;
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      _swift_bridgeObjectRelease(*(undefined8 *)(lVar7 + 8));
      _swift_bridgeObjectRelease(*(undefined8 *)(lVar7 + 0x18));
      _swift_bridgeObjectRelease(*(undefined8 *)(lVar7 + 0x28));
      iVar1 = *(int *)(puVar4 + 0x50);
      FUN_100550ad0();
      if (unaff_x21 == 0) {
        UVar5 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
        (**(code **)(*(long *)(UVar5.unknown + -8) + 8))(lVar7 + iVar1,UVar5.unknown);
      }
      else {
        UVar5 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
        (**(code **)(*(long *)(UVar5.unknown + -8) + 8))(lVar7 + iVar1,UVar5.unknown);
      }
    }
    else {
      FUN_100550ad0();
    }
  }
  else if (iVar1 == 2) {
    _objc_msgSend(unaff_x20,"string");
    SVar9 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    local_60 = SVar9;
    Encoding::_get_utf8((Encoding)0x0);
    FUN_10053be08();
    uVar6 = 0;
    (extension_Foundation)::Swift::StringProtocol::_data(using,false);
    (**(code **)(lVar8 + 8))(using.unknown,EVar2.unknown);
    if (uVar6 >> 0x3c < 0xf) {
      _swift_bridgeObjectRelease(SVar9.bridgeObject);
    }
    else {
      FUN_10054c358();
      _swift_allocError(&DAT_100742bf8,using.unknown,0,0);
      *(String *)using.unknown = SVar9;
      *(undefined1 *)&((String *)((long)using.unknown + 0x10))->str = 2;
      _swift_willThrow();
    }
  }
  else {
    FUN_100550bac();
  }
  return;
}

