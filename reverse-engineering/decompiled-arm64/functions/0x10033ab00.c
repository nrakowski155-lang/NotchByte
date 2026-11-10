// rea decompile_all
// name: FUN_10033ab00
// address: 0x10033ab00
// body: available
// range: 0x10033ab00-0x10033aea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10033ab00(Hasher param_1,Hasher param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  byte bVar5;
  char cVar6;
  code *pcVar7;
  __uint64 _Var8;
  Hasher HVar9;
  _StringGuts _Var10;
  char *pcVar11;
  void *pvVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 *unaff_x20;
  undefined *puVar16;
  undefined *puVar17;
  char *pcVar18;
  undefined *puVar19;
  char *pcVar20;
  void *pvVar21;
  undefined8 uVar22;
  char cVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  String SVar29;
  String SVar30;
  String SVar31;
  undefined8 in_stack_ffffffffffffff10;
  
  puVar17 = (undefined *)*unaff_x20;
  bVar5 = *(byte *)((long)unaff_x20 + 0x41);
  if ((bVar5 & 1) == 0) {
    _Var8 = 1;
  }
  else {
    _Var8 = *(__uint64 *)(puVar17 + 0x10);
  }
  Swift::Hasher::_combine(_Var8,param_2);
  uVar1 = unaff_x20[1];
  uVar3 = unaff_x20[2];
  uVar2 = unaff_x20[3];
  pcVar4 = (char *)unaff_x20[4];
  _Var10.unknown = (undefined *)unaff_x20[5];
  pcVar11 = (char *)unaff_x20[6];
  pvVar12 = (void *)unaff_x20[7];
  cVar6 = *(char *)(unaff_x20 + 8);
  if (((bVar5 & 1) != 0) && (*(long *)(puVar17 + 0x10) == 0)) {
    FUN_10033c8e8();
LAB_10033ad80:
    FUN_10033b8f4(puVar17,uVar1,uVar3,uVar2,pcVar4,_Var10.unknown,pcVar11,pvVar12,
                  CONCAT71(CONCAT61((int6)((ulong)in_stack_ffffffffffffff10 >> 0x10),bVar5),cVar6) &
                  0xffffffffffff01ff);
    return;
  }
  FUN_10033c8e8();
  uVar14 = 0;
  puVar15 = (undefined8 *)(puVar17 + 0x30);
  do {
    if ((bVar5 & 1) == 0) {
      if (uVar14 != 0) {
        _swift_unknownObjectRetain(puVar17);
        FUN_10033b8cc(pcVar4);
        Swift::_StringGuts::grow(0x16,_Var10);
        _swift_bridgeObjectRelease(0xe000000000000000);
        SVar26 = Swift::CustomStringConvertible::get_description();
        SVar30.bridgeObject = pvVar12;
        SVar30.str = pcVar11;
        Swift::String::append(SVar26,SVar30);
        _swift_bridgeObjectRelease(SVar26.bridgeObject);
        SVar26.bridgeObject = (void *)0xee0073646e756f62;
        SVar26.str = (char *)0x20666f2074756f20;
        SVar31.bridgeObject = pvVar12;
        SVar31.str = pcVar11;
        Swift::String::append(SVar26,SVar31);
        SVar29.bridgeObject = (void *)0x2;
        SVar29.str = (char *)0xb;
        Swift::_assertionFailure
                  ((StaticString)0x1005a93e0,SVar29,(StaticString)0x207865646e69,0xe600000000000000,
                   0x5be6f0);
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x10033aea8);
        (*pcVar7)();
      }
      _swift_unknownObjectRetain(puVar17);
      FUN_10033b8cc(pcVar4,_Var10.unknown,pcVar11,pvVar12,cVar6);
      uVar13 = 1;
      puVar16 = puVar17;
      pcVar18 = pcVar4;
      puVar19 = _Var10.unknown;
      pcVar20 = pcVar11;
      pvVar21 = pvVar12;
      uVar22 = uVar3;
      uVar24 = uVar1;
      uVar25 = uVar2;
      cVar23 = cVar6;
    }
    else {
      if (*(ulong *)(puVar17 + 0x10) <= uVar14) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x10033add0);
        (*pcVar7)();
      }
      puVar16 = (undefined *)puVar15[-2];
      uVar24 = puVar15[-1];
      uVar22 = *puVar15;
      uVar25 = puVar15[1];
      pcVar18 = (char *)puVar15[2];
      puVar19 = (undefined *)puVar15[3];
      pcVar20 = (char *)puVar15[4];
      pvVar21 = (void *)puVar15[5];
      cVar23 = *(char *)(puVar15 + 6);
      _swift_unknownObjectRetain(puVar16);
      FUN_10033b8cc(pcVar18,puVar19,pcVar20,pvVar21,cVar23);
      uVar13 = *(ulong *)(puVar17 + 0x10);
    }
    if (uVar13 <= uVar14) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x10033adcc);
      (*pcVar7)();
    }
    HVar9.unknown = puVar16;
    FUN_10034dfbc(param_1.unknown,puVar16,uVar24,uVar22,uVar25);
    if (cVar23 == '\0') {
      Swift::Hasher::_combine(0,HVar9);
      _swift_bridgeObjectRetain(puVar19);
      SVar28.bridgeObject = puVar19;
      SVar28.str = pcVar18;
      Swift::String::hash(param_1,SVar28);
      FUN_10033b964(pcVar18,puVar19,pcVar20,pvVar21,0);
    }
    else if (cVar23 == '\x01') {
      Swift::Hasher::_combine(1,HVar9);
      _swift_bridgeObjectRetain(puVar19);
      SVar27.bridgeObject = puVar19;
      SVar27.str = pcVar18;
      Swift::String::hash(param_1,SVar27);
      FUN_10033b964(pcVar18,puVar19,pcVar20,pvVar21,1);
    }
    else {
      Swift::Hasher::_combine(2,HVar9);
      FUN_10034dfbc(param_1.unknown,pcVar18,puVar19,pcVar20,pvVar21);
    }
    _swift_unknownObjectRelease(puVar16);
    FUN_10033b964(pcVar18,puVar19,pcVar20,pvVar21,cVar23);
    if ((bVar5 & 1) == 0) {
      if (uVar14 == 0) goto LAB_10033ad80;
    }
    else if (uVar14 + 1 == *(long *)(puVar17 + 0x10)) goto LAB_10033ad80;
    puVar15 = puVar15 + 9;
    uVar14 = uVar14 + 1;
  } while( true );
}

