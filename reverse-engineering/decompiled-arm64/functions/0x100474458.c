// rea decompile_all
// name: FUN_100474458
// address: 0x100474458
// body: available
// range: 0x100474458-0x10047472f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_100474458(undefined *param_1,long param_2,char *param_3,undefined *param_4,long param_5,
             uint param_6)

{
  ulong uVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  code *pcVar6;
  long lVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  __int64 _Var11;
  char *pcVar12;
  undefined *puVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  undefined8 *puVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  long local_88;
  undefined *local_80;
  long lStack_78;
  byte local_70;
  undefined *local_68;
  String repeating;
  
  if (param_5 < 2) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x100474724);
    (*pcVar6)();
  }
  lVar7 = param_5;
  lVar14 = param_2;
  pcVar12 = param_3;
  puVar13 = param_4;
  FUN_100475ad0();
  puVar5 = PTR___type_metadata_for_Swift_UInt_100701bd8;
  if (((ulong)param_3 & 0xff) == 0) {
    if (param_1 == (undefined *)0x0 && param_2 == 0) goto LAB_1004745c0;
  }
  else if ((((uint)param_3 & 0xff) != 1) && (*(long *)(param_4 + 0x10) == 0)) {
LAB_1004745c0:
    _swift_bridgeObjectRelease(param_4);
    local_80 = (undefined *)0x30;
    lStack_78 = 0xe100000000000000;
    goto LAB_1004746f8;
  }
  if (lVar14 == 0) {
    puVar13 = param_4;
    FUN_100472898(param_1,param_2,param_3,param_4,param_5,param_6 & 1);
    pcVar12 = param_3;
    puVar8 = param_4;
    puVar10 = param_1;
  }
  else {
    local_70 = (byte)param_3;
    uVar16 = (uint)param_3 & 0xff;
    puVar10 = PTR___swiftEmptyArrayStorage_1007028e8;
    local_80 = param_1;
    lStack_78 = param_2;
    local_68 = param_4;
    if (((ulong)param_3 & 0xff) == 0) goto LAB_1004744fc;
    while ((uVar16 == 1 || (puVar8 = local_68, *(long *)(local_68 + 0x10) != 0))) {
      while( true ) {
        lVar15 = lVar14;
        FUN_1004637fc();
        local_88 = lVar15;
        FUN_1004719f8();
        pcVar12 = (char *)(ulong)(param_6 & 1);
        puVar13 = puVar5;
        SVar18 = Swift::String::_init(&local_88,param_5,pcVar12,puVar5,lVar15);
        puVar8 = puVar10;
        _swift_isUniquelyReferenced_nonNull_native();
        puVar9 = puVar10;
        if (((ulong)puVar8 & 1) == 0) {
          puVar9 = (undefined *)0x0;
          pcVar12 = (char *)0x1;
          FUN_10046b770(0,*(long *)(puVar10 + 0x10) + 1);
          puVar13 = puVar10;
        }
        uVar1 = *(ulong *)(puVar9 + 0x10);
        puVar10 = puVar9;
        if (*(ulong *)(puVar9 + 0x18) >> 1 <= uVar1) {
          puVar10 = (undefined *)(ulong)(1 < *(ulong *)(puVar9 + 0x18));
          pcVar12 = (char *)0x1;
          FUN_10046b770(puVar10,uVar1 + 1);
          puVar13 = puVar9;
        }
        *(ulong *)(puVar10 + 0x10) = uVar1 + 1;
        *(String *)(puVar10 + uVar1 * 0x10 + 0x20) = SVar18;
        uVar16 = (uint)local_70;
        if (uVar16 != 0) break;
LAB_1004744fc:
        puVar8 = local_68;
        if (local_80 == (undefined *)0x0 && lStack_78 == 0) goto LAB_1004745fc;
      }
    }
  }
LAB_1004745fc:
  _swift_bridgeObjectRelease(puVar8);
  local_80 = (undefined *)0x0;
  lStack_78 = 0xe000000000000000;
  lVar14 = *(long *)(puVar10 + 0x10);
  if (lVar14 == 0) {
    _swift_bridgeObjectRelease(puVar10);
  }
  else {
    lVar15 = lVar14 + -1;
    uVar2 = *(undefined8 *)(puVar10 + lVar15 * 0x10 + 0x28);
    SVar19 = *(String *)(puVar10 + lVar15 * 0x10 + 0x20);
    SVar18 = *(String *)(puVar10 + lVar15 * 0x10 + 0x20);
    _swift_bridgeObjectRetain(uVar2);
    _swift_bridgeObjectRetain(puVar10);
    _Var11 = Swift::String::get_count(SVar18);
    if (SBORROW8(lVar7,_Var11)) {
LAB_1004746e8:
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x1004746ec);
      (*pcVar6)();
    }
    SVar18.bridgeObject = puVar13;
    SVar18.str = pcVar12;
    Swift::String::append(SVar19,SVar18);
    _swift_bridgeObjectRelease(uVar2);
    if (lVar15 != 0) {
      puVar17 = (undefined8 *)(puVar10 + lVar14 * 0x10 + 8);
      do {
        if (*(long *)(puVar10 + 0x10) < lVar15) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100474720);
          (*pcVar6)();
        }
        pcVar12 = ((String *)(puVar17 + -1))->str;
        pvVar3 = (void *)*puVar17;
        SVar18 = *(String *)(puVar17 + -1);
        _swift_bridgeObjectRetain(pvVar3);
        SVar19.bridgeObject = pvVar3;
        SVar19.str = pcVar12;
        _Var11 = Swift::String::get_count(SVar19);
        pcVar12 = (char *)(lVar7 - _Var11);
        if (SBORROW8(lVar7,_Var11)) goto LAB_1004746e8;
        if (0 < (long)pcVar12) {
          repeating.bridgeObject = (void *)0xe100000000000000;
          repeating.str = (char *)0x30;
          SVar19 = Swift::String::init(repeating,(__int64)pcVar12);
          SVar21.bridgeObject = puVar13;
          SVar21.str = pcVar12;
          Swift::String::append(SVar19,SVar21);
          _swift_bridgeObjectRelease(SVar19.bridgeObject);
        }
        lVar15 = lVar15 + -1;
        SVar20.bridgeObject = puVar13;
        SVar20.str = pcVar12;
        Swift::String::append(SVar18,SVar20);
        _swift_bridgeObjectRelease(pvVar3);
        puVar17 = puVar17 + -2;
      } while (lVar15 != 0);
    }
    _swift_bridgeObjectRelease_n(puVar10,2);
  }
LAB_1004746f8:
  auVar4._8_8_ = lStack_78;
  auVar4._0_8_ = local_80;
  return auVar4;
}

