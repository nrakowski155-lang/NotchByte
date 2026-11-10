// rea decompile_all
// name: FUN_100274038
// address: 0x100274038
// body: available
// range: 0x100274038-0x10027430f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100274038(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  String *pSVar1;
  char *pcVar2;
  _StringGuts _Var3;
  _StringGuts _Var4;
  bool bVar5;
  Date DVar6;
  undefined1 *puVar7;
  long extraout_x8;
  long unaff_x20;
  undefined8 *puVar8;
  long lVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  undefined1 auStack_c0 [8];
  undefined *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  char *local_88;
  undefined1 *local_80;
  undefined *local_70;
  undefined1 *local_68;
  
  DVar6 = Foundation::Date::typeMetadataAccessor();
  lVar9 = *(long *)(DVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  puVar7 = (undefined1 *)0x0;
  FUN_100272894();
  pSVar1 = (String *)(unaff_x20 + *(int *)(puVar7 + 0x4c));
  pcVar2 = pSVar1->str;
  SVar10 = *pSVar1;
  if (pSVar1->bridgeObject == (void *)0x0) {
    local_70 = &DAT_10071c8a0;
    FUN_100275410();
    local_80 = (undefined *)0x0;
    local_88 = pcVar2;
    local_68 = puVar7;
    FUN_100235eec();
    _swift_allocError(&DAT_10071e1c0,puVar7,0,0);
    FUN_100236d30(&local_88,puVar7 + 0x50);
    local_90 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    *puVar7 = 0;
    *(undefined8 *)(puVar7 + 0x90) = 0;
    *(undefined8 *)(puVar7 + 0x88) = 0;
    *(undefined8 *)(puVar7 + 0x98) = 0;
    puVar8 = (undefined8 *)(puVar7 + 0x78);
    *(undefined8 *)(puVar7 + 0x80) = 0;
    *puVar8 = 0;
    *(char **)(puVar7 + 8) = pcVar2;
    *(undefined8 *)(puVar7 + 0x18) = 0xd00000000000001c;
    *(undefined8 *)(puVar7 + 0x10) = 0;
    *(undefined8 *)(puVar7 + 0x20) = 0x80000001005aa650;
    *(undefined8 *)(puVar7 + 0x28) = 0;
    *(undefined8 *)(puVar7 + 0x30) = 0;
    *(undefined8 *)(puVar7 + 0x38) = 0;
    *(char **)(puVar7 + 0x40) = pcVar2;
    *(undefined8 *)(puVar7 + 0x48) = 0;
LAB_1002742d8:
    FUN_100235f2c(&local_b0,puVar8);
    FUN_100235f74(&local_88);
    _swift_willThrow();
  }
  else {
    _Var3.unknown = *(undefined **)(unaff_x20 + 8);
    _Var4.unknown = *(undefined **)(unaff_x20 + 0x10);
    local_88 = (char *)0x0;
    local_80 = (undefined1 *)0xe000000000000000;
    local_b8 = DVar6.unknown;
    Swift::_StringGuts::grow(0x29,param_2);
    _swift_bridgeObjectRelease(local_80);
    local_88 = (char *)0xd000000000000022;
    local_80 = (undefined1 *)0x80000001005aa670;
    SVar11.bridgeObject = param_4;
    SVar11.str = param_3;
    Swift::String::append(SVar10,SVar11);
    SVar10.bridgeObject = &DAT_e500000000000000;
    SVar10.str = (char *)0x302e32762f;
    SVar12.bridgeObject = param_4;
    SVar12.str = param_3;
    Swift::String::append(SVar10,SVar12);
    puVar7 = local_80;
    if ((_Var3.unknown == local_88) && (_Var4.unknown == local_80)) {
      _swift_bridgeObjectRelease(local_80);
    }
    else {
      bVar5 = Swift::_stringCompareWithSmolCheck
                        (_Var3,_Var4,(_StringComparisonResult)(__int8)local_88);
      _swift_bridgeObjectRelease();
      if (!bVar5) {
        local_70 = &DAT_10071c318;
        FUN_10026f480();
        local_88 = _Var3.unknown;
        local_80 = _Var4.unknown;
        local_68 = puVar7;
        FUN_100235eec();
        _swift_allocError(&DAT_10071e1c0,puVar7,0,0);
        FUN_100236d30(&local_88,puVar7 + 0x50);
        local_90 = 0;
        uStack_a8 = 0;
        local_b0 = 0;
        uStack_98 = 0;
        uStack_a0 = 0;
        *puVar7 = 0;
        *(undefined8 *)(puVar7 + 8) = 0;
        *(undefined8 *)(puVar7 + 0x10) = 0;
        *(undefined8 *)(puVar7 + 0x90) = 0;
        *(undefined8 *)(puVar7 + 0x88) = 0;
        puVar8 = (undefined8 *)(puVar7 + 0x78);
        *(undefined8 *)(puVar7 + 0x80) = 0;
        *puVar8 = 0;
        *(undefined8 *)(puVar7 + 0x98) = 0;
        *(undefined8 *)(puVar7 + 0x18) = 0xd00000000000001f;
        *(undefined8 *)(puVar7 + 0x20) = 0x80000001005aa6a0;
        *(undefined8 *)(puVar7 + 0x30) = 0;
        *(undefined8 *)(puVar7 + 0x28) = 0;
        *(undefined8 *)(puVar7 + 0x40) = 0;
        *(undefined8 *)(puVar7 + 0x38) = 0;
        *(undefined8 *)(puVar7 + 0x48) = 0;
        _swift_bridgeObjectRetain(_Var4.unknown);
        goto LAB_1002742d8;
      }
    }
    Foundation::Date::init();
    FUN_100236b84(auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
    (**(code **)(lVar9 + 8))(auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),local_b8);
  }
  return;
}

