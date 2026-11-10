// rea decompile_all
// name: FUN_1005500ac
// address: 0x1005500ac
// body: available
// range: 0x1005500ac-0x100550353 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1005500ac(undefined8 param_1,char *param_2,void *param_3,char *param_4,void *param_5,
                  undefined8 param_6)

{
  String SVar1;
  String SVar2;
  bool bVar3;
  URL UVar4;
  undefined *puVar5;
  ID IVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  URL UVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long lVar11;
  ID unaff_x20;
  long lVar12;
  code *pcVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  code *pcVar17;
  code *pcVar18;
  char *local_90;
  void *pvStack_88;
  char *local_80;
  void *pvStack_78;
  undefined8 local_70;
  undefined8 local_68;
  
  local_90 = param_2;
  pvStack_88 = param_3;
  local_80 = param_4;
  pvStack_78 = param_5;
  local_70 = param_1;
  UVar4 = Foundation::URL::typeMetadataAccessor();
  lVar11 = *(long *)(UVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar14 = (long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10077fd18;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar16 = lVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar16 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar12 - extraout_x12_00;
  local_68 = param_6;
  IVar6 = _objc_msgSend(unaff_x20,"URLsForDirectory:inDomains:",param_6,1);
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  bVar3 = *(long *)(IVar6 + 0x10) == 0;
  if (!bVar3) {
    (**(code **)(lVar11 + 0x10))
              (lVar12,IVar6 + ((ulong)*(byte *)(lVar11 + 0x50) + 0x20 &
                              ((ulong)*(byte *)(lVar11 + 0x50) ^ 0xffffffffffffffff)),UVar4.unknown)
    ;
  }
  pcVar13 = *(code **)(lVar11 + 0x38);
  (*pcVar13)(lVar12,bVar3,1,UVar4.unknown);
  _swift_bridgeObjectRelease(IVar6);
  pcVar17 = *(code **)(lVar11 + 0x30);
  lVar7 = lVar12;
  UVar10 = UVar4;
  (*pcVar17)(lVar12,1);
  bVar3 = (int)lVar7 != 1;
  if (bVar3) {
    SVar1.bridgeObject = pvStack_88;
    SVar1.str = local_90;
    Foundation::URL::appendingPathComponent(SVar1,UVar10);
    pcVar18 = *(code **)(lVar11 + 8);
    (*pcVar18)(lVar12,UVar4.unknown);
    SVar2.bridgeObject = pvStack_78;
    SVar2.str = local_80;
    Foundation::URL::appendingPathExtension(SVar2,UVar10);
    (*pcVar18)(lVar14,UVar4.unknown);
  }
  else {
    FUN_100527f18(lVar12);
  }
  (*pcVar13)(lVar15,!bVar3,1,UVar4.unknown);
  FUN_100527ed0(lVar15,lVar16);
  lVar12 = lVar16;
  (*pcVar17)(lVar16,1,UVar4.unknown);
  if ((int)lVar12 == 1) {
    FUN_100527f18(lVar16);
    puVar8 = (undefined8 *)0x0;
    FUN_10054fd44();
    puVar9 = puVar8;
    FUN_100550354();
    _swift_allocError(puVar8,puVar9,0,0);
    *puVar9 = local_68;
    _swift_storeEnumTagMultiPayload(puVar9,puVar8,1);
    _swift_willThrow();
    FUN_100527f18(lVar15);
  }
  else {
    FUN_100527f18(lVar15);
    (**(code **)(lVar11 + 0x20))(local_70,lVar16,UVar4.unknown);
  }
  return;
}

