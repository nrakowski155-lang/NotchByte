// rea decompile_all
// name: FUN_100553e90
// address: 0x100553e90
// body: available
// range: 0x100553e90-0x10055416b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100553e90(undefined8 param_1,undefined8 param_2,undefined *param_3)

{
  void *pvVar1;
  bool bVar2;
  CharacterSet CVar3;
  CharacterSet CVar4;
  undefined *puVar6;
  undefined *puVar7;
  long extraout_x8;
  code *pcVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  CharacterSet in;
  String SVar14;
  String SVar15;
  String SVar16;
  code *local_90;
  undefined *local_88;
  undefined *local_80;
  String local_70;
  char *pcVar5;
  undefined *puVar8;
  _StringGuts _Var9;
  
  CVar3 = Foundation::CharacterSet::typeMetadataAccessor();
  lVar12 = *(long *)(CVar3.unknown + -8);
  CVar4 = CVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  in.unknown = (undefined *)((long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_70.bridgeObject = (void *)param_2;
  local_70.str = (char *)param_1;
  CVar4 = Foundation::CharacterSet::get_whitespaces(CVar4);
  FUN_10053be08();
  SVar14 = (extension_Foundation)::Swift::StringProtocol::trimmingCharacters(in);
  puVar8 = SVar14.bridgeObject;
  pcVar5 = SVar14.str;
  pcVar10 = *(code **)(lVar12 + 8);
  (*pcVar10)(in.unknown,CVar3.unknown);
  lVar12 = *(long *)(param_3 + 0x10);
  if (lVar12 != 0) {
    local_90 = pcVar10;
    local_88 = CVar4.unknown;
    local_80 = CVar3.unknown;
    _swift_bridgeObjectRetain(param_3);
    puVar13 = (undefined8 *)(param_3 + 0x28);
    do {
      pvVar1 = (void *)*puVar13;
      SVar15.bridgeObject = pvVar1;
      SVar15.str = (char *)puVar13[-1];
      SVar15 = Swift::String::lowercased(SVar15);
      _Var9.unknown = SVar15.bridgeObject;
      SVar16 = Swift::String::lowercased(SVar14);
      if (SVar15 == SVar16) {
        _swift_bridgeObjectRetain(pvVar1);
        _swift_bridgeObjectRelease();
        _swift_bridgeObjectRelease(_Var9.unknown);
        _swift_bridgeObjectRelease(SVar16.bridgeObject);
LAB_10055400c:
        _swift_bridgeObjectRelease(param_3);
        _swift_bridgeObjectRetain(param_3);
        _swift_bridgeObjectRetain(puVar8);
        puVar6 = param_3;
        FUN_1005561d8(param_3,pcVar5,puVar8);
        _swift_bridgeObjectRelease(param_3);
        _swift_bridgeObjectRelease(puVar8);
        CVar4.unknown = puVar8;
        local_70 = SVar14;
        _swift_bridgeObjectRetain();
        Foundation::CharacterSet::get_whitespaces(CVar4);
        SVar15 = (extension_Foundation)::Swift::StringProtocol::trimmingCharacters(in);
        (*local_90)(in.unknown,local_80);
        SVar16.bridgeObject = (void *)0x80000001005c9490;
        SVar16.str = (char *)0xd000000000000012;
        bVar2 = Swift::String::hasPrefix(SVar16,SVar15);
        _swift_bridgeObjectRelease(SVar15.bridgeObject);
        if (bVar2) {
          _swift_bridgeObjectRelease(puVar8);
          SVar14.bridgeObject = (void *)0xe800000000000000;
          SVar14.str = (char *)0x647261646e617453;
        }
        uVar11 = *(ulong *)(puVar6 + 0x10);
        puVar7 = puVar6;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((int)puVar7 == 0) || (*(ulong *)(puVar6 + 0x18) >> 1 <= uVar11)) {
          local_70.str = puVar6;
          FUN_10054b104();
          puVar6 = puVar7;
        }
        local_70.str = puVar6;
        FUN_100558914(0,0,1,pcVar5,puVar8,SVar14.str,SVar14.bridgeObject);
        return puVar6;
      }
      bVar2 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)SVar15.str,_Var9,(_StringComparisonResult)(__int8)SVar16.str);
      _swift_bridgeObjectRetain(pvVar1);
      _swift_bridgeObjectRelease();
      _swift_bridgeObjectRelease(_Var9.unknown);
      _swift_bridgeObjectRelease(SVar16.bridgeObject);
      if (bVar2) goto LAB_10055400c;
      puVar13 = puVar13 + 4;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    _swift_bridgeObjectRelease(puVar8);
    puVar8 = param_3;
  }
  _swift_bridgeObjectRelease(puVar8);
  _swift_bridgeObjectRetain(param_3);
  return param_3;
}

