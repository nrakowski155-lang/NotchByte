// rea decompile_all
// name: FUN_100358448
// address: 0x100358448
// body: available
// range: 0x100358448-0x10035a217 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10035967c to 0x10059d9d8 _swift_unexpectedError (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100359c00 to 0x100407478 FUN_100407478 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100359ec0) */
/* WARNING: Removing unreachable block (ram,0x0001003590a8) */
/* WARNING: Removing unreachable block (ram,0x0001003585a4) */
/* WARNING: Removing unreachable block (ram,0x000100358638) */
/* WARNING: Removing unreachable block (ram,0x0001003594c8) */
/* WARNING: Removing unreachable block (ram,0x0001003594f4) */
/* WARNING: Removing unreachable block (ram,0x0001003598b4) */
/* WARNING: Removing unreachable block (ram,0x0001003584fc) */
/* WARNING: Removing unreachable block (ram,0x000100358640) */
/* WARNING: Removing unreachable block (ram,0x000100359970) */
/* WARNING: Removing unreachable block (ram,0x0001003596f4) */
/* WARNING: Removing unreachable block (ram,0x000100359760) */
/* WARNING: Removing unreachable block (ram,0x000100359c3c) */
/* WARNING: Removing unreachable block (ram,0x000100359798) */
/* WARNING: Removing unreachable block (ram,0x0001003597b0) */
/* WARNING: Removing unreachable block (ram,0x000100358648) */
/* WARNING: Removing unreachable block (ram,0x0001003586a4) */
/* WARNING: Removing unreachable block (ram,0x0001003586b4) */
/* WARNING: Removing unreachable block (ram,0x0001003586b8) */
/* WARNING: Removing unreachable block (ram,0x000100359648) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001003584b8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100358448(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  char cVar5;
  code *pcVar6;
  bool bVar7;
  int iVar8;
  ArraySlice<undefined> AVar9;
  ArraySlice<undefined> AVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  undefined *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long *plVar18;
  SHA1Digest SVar19;
  undefined *puVar20;
  _StringGuts _Var21;
  code *pcVar22;
  char *pcVar23;
  undefined *puVar24;
  undefined8 uVar25;
  long lVar26;
  long lVar27;
  char *pcVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  undefined8 uVar32;
  long lVar33;
  void *pvVar34;
  undefined8 *puVar35;
  undefined8 *puVar36;
  long lVar37;
  long unaff_x22;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  void *pvVar42;
  undefined8 uVar43;
  void *pvVar44;
  undefined8 uVar45;
  String SVar46;
  String SVar47;
  String SVar48;
  String SVar49;
  String SVar50;
  String SVar51;
  String SVar52;
  String SVar53;
  String SVar54;
  String SVar55;
  String SVar56;
  String SVar57;
  undefined8 local_a8;
  char *pcStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  lVar37 = *(long *)(unaff_x22 + 0xa50);
  uVar32 = *(undefined8 *)(unaff_x22 + 0xa38);
  (**(code **)(*(long *)(unaff_x22 + 0xaa0) + 0x10))
            (*(undefined8 *)(unaff_x22 + 0xaa8),*(undefined8 *)(unaff_x22 + 0x9f8),uVar32);
  uVar25 = *(undefined8 *)(*(long *)(*(long *)(*(long *)(lVar37 + 8) + 8) + 8) + 8);
  puVar20 = PTR___type_metadata_for_Swift_UInt8_1007026c8;
  AVar9 = Swift::ArraySlice::_init
                    (param_1,PTR___type_metadata_for_Swift_UInt8_1007026c8,uVar32,uVar25);
  AVar10 = AVar9;
  FUN_10043af40();
  uVar38 = *(undefined8 *)AVar10.unknown;
  uVar4 = *(undefined1 *)((long)AVar10.unknown + 8);
  FUN_10035ea60(unaff_x22 + 0x2d8,AVar9.unknown,puVar20,uVar32,uVar25);
  FUN_100352d4c(unaff_x22 + 0x640,unaff_x22 + 0x2d8,uVar38,uVar4);
  _swift_unknownObjectRelease(AVar9.unknown);
  uVar11 = *(ulong *)(unaff_x22 + 0x640);
  uVar32 = *(undefined8 *)(unaff_x22 + 0x648);
  uVar25 = *(undefined8 *)(unaff_x22 + 0x650);
  uVar38 = *(undefined8 *)(unaff_x22 + 0x658);
  if (DAT_100772bf8 != -1) {
    _swift_once(&DAT_100772bf8,FUN_1003519a0,uVar25,uVar38);
  }
  FUN_10034dfa0(uVar11,uVar32,uVar25,uVar38,DAT_100783370,DAT_100783378,DAT_100783380,DAT_100783388)
  ;
  if ((uVar11 & 1) == 0) {
    puVar36 = *(undefined8 **)(unaff_x22 + 0x9e8);
    uVar25 = 0x80000001005bec00;
    FUN_100268508(unaff_x22 + 0x640);
    uVar32 = 0xd00000000000001b;
LAB_1003585d8:
    *puVar36 = uVar32;
    puVar36[1] = uVar25;
LAB_1003585dc:
    uVar32 = 0;
    FUN_10035ec40(0);
    _swift_storeEnumTagMultiPayload(puVar36,uVar32,1);
  }
  else {
    puVar36 = (undefined8 *)(unaff_x22 + 0x970);
    *(undefined8 *)(unaff_x22 + 0x978) = *(undefined8 *)(unaff_x22 + 0x668);
    *puVar36 = *(undefined8 *)(unaff_x22 + 0x660);
    *(undefined8 *)(unaff_x22 + 0x988) = *(undefined8 *)(unaff_x22 + 0x678);
    *(undefined8 *)(unaff_x22 + 0x980) = *(undefined8 *)(unaff_x22 + 0x670);
    uVar32 = *(undefined8 *)(unaff_x22 + 0x970);
    uVar25 = *(undefined8 *)(unaff_x22 + 0x978);
    uVar38 = *(undefined8 *)(unaff_x22 + 0x980);
    pvVar42 = *(void **)(unaff_x22 + 0x988);
    FUN_100266d24(puVar36);
    FUN_100265dec(unaff_x22 + 0x338,uVar32,uVar25,uVar38);
    puVar1 = (undefined8 *)(unaff_x22 + 0x398);
                    /* WARNING: Load size is inaccurate */
    _Var21.unknown = *AVar10.unknown;
    pcVar23 = (char *)(ulong)*(byte *)((long)AVar10.unknown + 8);
    FUN_100369250(puVar1,unaff_x22 + 0x338);
    FUN_100266d4c(puVar36);
    lVar37 = *(long *)(unaff_x22 + 0x3f0);
    if (*(long *)(lVar37 + 0x10) != 1) {
      puVar36 = *(undefined8 **)(unaff_x22 + 0x9e8);
      uVar25 = 0x80000001005bec20;
      FUN_100268508(unaff_x22 + 0x640);
      FUN_1003419f8(puVar1);
      uVar32 = 0xd000000000000013;
      goto LAB_1003585d8;
    }
    lVar26 = *(long *)(unaff_x22 + 0x398);
    uVar11 = *(ulong *)(unaff_x22 + 0x3a8);
    uVar32 = *(undefined8 *)(unaff_x22 + 0x3b0);
    pcVar28 = *(char **)(unaff_x22 + 0x3b8);
    pvVar44 = *(void **)(unaff_x22 + 0x3c0);
    lVar12 = *(long *)(unaff_x22 + 0x3c8);
    uVar25 = *(undefined8 *)(unaff_x22 + 0x3d0);
    uVar38 = *(undefined8 *)(unaff_x22 + 0x3d8);
    uVar40 = *(undefined8 *)(unaff_x22 + 0x3e0);
    uVar39 = *(undefined8 *)(unaff_x22 + 0x3a0);
    lVar33 = *(long *)(unaff_x22 + 1000);
    pvVar34 = pvVar44;
    if (lVar26 != 4) {
      if (lVar26 == 3) {
        _swift_unknownObjectRetain();
        _swift_bridgeObjectRetain(uVar39);
        _swift_bridgeObjectRetain_n(lVar33,2);
        _swift_bridgeObjectRetain(lVar37);
        _swift_unknownObjectRetain(uVar11);
        FUN_100341994(puVar1);
        if (DAT_100772bf0 != -1) {
          _swift_once(&DAT_100772bf0,FUN_100351884);
        }
        uVar13 = uVar11;
        FUN_10034dfa0(uVar11,uVar32,pcVar28,pvVar44,DAT_100783350,DAT_100783358,DAT_100783360,
                      DAT_100783368);
        _swift_unknownObjectRelease(uVar11);
        if (((uVar13 & 1) != 0) ||
           (FUN_10034dfa0(uVar11,uVar32,pcVar28,pvVar44,DAT_100783370,DAT_100783378,DAT_100783380,
                          DAT_100783388), pvVar34 = pvVar44, (uVar11 & 1) != 0)) goto LAB_100358aec;
        puVar36 = *(undefined8 **)(unaff_x22 + 0x9e8);
        _Var21.unknown = (undefined *)0x2;
        _swift_bridgeObjectRelease_n(lVar33);
        _swift_bridgeObjectRelease(uVar39);
        _swift_bridgeObjectRelease(lVar37);
        _swift_unknownObjectRelease(lVar12);
        local_a8 = 0;
        pcStack_a0 = (char *)0xe000000000000000;
        Swift::_StringGuts::grow(0x1a,_Var21);
        *(undefined8 *)(unaff_x22 + 0x9c0) = local_a8;
        *(char **)(unaff_x22 + 0x9c8) = pcStack_a0;
        SVar46.bridgeObject = (void *)0x80000001005bee10;
        SVar46.str = (char *)0xd000000000000018;
        SVar52.bridgeObject = pvVar44;
        SVar52.str = pcVar28;
        Swift::String::append(SVar46,SVar52);
        *(undefined8 *)(unaff_x22 + 0x180) = *(undefined8 *)(unaff_x22 + 0x3c0);
        *(undefined8 *)(unaff_x22 + 0x178) = *(undefined8 *)(unaff_x22 + 0x3b8);
        *(undefined8 *)(unaff_x22 + 400) = *(undefined8 *)(unaff_x22 + 0x3d0);
        *(undefined8 *)(unaff_x22 + 0x188) = *(undefined8 *)(unaff_x22 + 0x3c8);
        *(undefined8 *)(unaff_x22 + 0x1a0) = *(undefined8 *)(unaff_x22 + 0x3e0);
        *(undefined8 *)(unaff_x22 + 0x198) = *(undefined8 *)(unaff_x22 + 0x3d8);
        *(undefined8 *)(unaff_x22 + 0x1b0) = *(undefined8 *)(unaff_x22 + 0x3f0);
        *(undefined8 *)(unaff_x22 + 0x1a8) = *(undefined8 *)(unaff_x22 + 1000);
        *(undefined8 *)(unaff_x22 + 0x160) = *(undefined8 *)(unaff_x22 + 0x3a0);
        *(undefined8 *)(unaff_x22 + 0x158) = *puVar1;
        *(undefined8 *)(unaff_x22 + 0x170) = *(undefined8 *)(unaff_x22 + 0x3b0);
        *(undefined8 *)(unaff_x22 + 0x168) = *(undefined8 *)(unaff_x22 + 0x3a8);
        Swift::__print_unlocked
                  ((undefined8 *)(unaff_x22 + 0x158),unaff_x22 + 0x9c0,&DAT_100731100,
                   PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                   PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                  );
        FUN_100268508(unaff_x22 + 0x640);
        FUN_1003419f8(puVar1);
        FUN_1003419f8(puVar1);
        uVar32 = *(undefined8 *)(unaff_x22 + 0x9c0);
        uVar25 = *(undefined8 *)(unaff_x22 + 0x9c8);
      }
      else if (lVar26 == 1) {
        _swift_unknownObjectRetain();
        _swift_bridgeObjectRetain(uVar39);
        _swift_bridgeObjectRetain_n(lVar37,2);
        _swift_bridgeObjectRetain_n(lVar33,2);
        _swift_unknownObjectRetain(uVar11);
        FUN_100341994(puVar1);
        if (DAT_100772bf0 != -1) {
          _swift_once(&DAT_100772bf0,FUN_100351884);
        }
        uVar13 = uVar11;
        FUN_10034dfa0(uVar11,uVar32,pcVar28,pvVar44,DAT_100783350,DAT_100783358,DAT_100783360,
                      DAT_100783368);
        _swift_unknownObjectRelease(uVar11);
        if ((uVar13 & 1) != 0) {
          lVar26 = *(long *)(lVar37 + 0x10);
          if (lVar26 != 0) {
            lVar27 = 0x20;
            do {
              if (*(long *)(lVar37 + lVar27) != 1) {
                _swift_bridgeObjectRelease_n(lVar37,2);
                _Var21.unknown = (undefined *)0x2;
                _swift_bridgeObjectRelease_n(lVar33);
                _swift_bridgeObjectRelease(uVar39);
                goto LAB_1003590f4;
              }
              lVar27 = lVar27 + 0xe8;
              lVar26 = lVar26 + -1;
            } while (lVar26 != 0);
          }
          _swift_bridgeObjectRelease(lVar37);
          pvVar34 = pvVar44;
          goto LAB_100358aec;
        }
        _swift_bridgeObjectRelease_n(lVar33,2);
        _swift_bridgeObjectRelease(uVar39);
        _Var21.unknown = (undefined *)0x2;
        _swift_bridgeObjectRelease_n(lVar37);
LAB_1003590f4:
        _swift_unknownObjectRelease(lVar12);
        puVar36 = *(undefined8 **)(unaff_x22 + 0x9e8);
        local_a8 = 0;
        pcStack_a0 = (char *)0xe000000000000000;
        Swift::_StringGuts::grow(0x1a,_Var21);
        *(undefined8 *)(unaff_x22 + 0x9d0) = local_a8;
        *(char **)(unaff_x22 + 0x9d8) = pcStack_a0;
        SVar49.bridgeObject = (void *)0x80000001005bee30;
        SVar49.str = (char *)0xd000000000000018;
        SVar55.bridgeObject = pvVar44;
        SVar55.str = pcVar28;
        Swift::String::append(SVar49,SVar55);
        *(undefined8 *)(unaff_x22 + 0x120) = *(undefined8 *)(unaff_x22 + 0x3c0);
        *(undefined8 *)(unaff_x22 + 0x118) = *(undefined8 *)(unaff_x22 + 0x3b8);
        *(undefined8 *)(unaff_x22 + 0x130) = *(undefined8 *)(unaff_x22 + 0x3d0);
        *(undefined8 *)(unaff_x22 + 0x128) = *(undefined8 *)(unaff_x22 + 0x3c8);
        *(undefined8 *)(unaff_x22 + 0x140) = *(undefined8 *)(unaff_x22 + 0x3e0);
        *(undefined8 *)(unaff_x22 + 0x138) = *(undefined8 *)(unaff_x22 + 0x3d8);
        *(undefined8 *)(unaff_x22 + 0x150) = *(undefined8 *)(unaff_x22 + 0x3f0);
        *(undefined8 *)(unaff_x22 + 0x148) = *(undefined8 *)(unaff_x22 + 1000);
        *(undefined8 *)(unaff_x22 + 0x100) = *(undefined8 *)(unaff_x22 + 0x3a0);
        *(undefined8 *)(unaff_x22 + 0xf8) = *puVar1;
        *(undefined8 *)(unaff_x22 + 0x110) = *(undefined8 *)(unaff_x22 + 0x3b0);
        *(undefined8 *)(unaff_x22 + 0x108) = *(undefined8 *)(unaff_x22 + 0x3a8);
        Swift::__print_unlocked
                  ((undefined8 *)(unaff_x22 + 0xf8),unaff_x22 + 0x9d0,&DAT_100731100,
                   PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                   PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                  );
        FUN_100268508(unaff_x22 + 0x640);
        FUN_1003419f8(puVar1);
        FUN_1003419f8(puVar1);
        uVar32 = *(undefined8 *)(unaff_x22 + 0x9d0);
        uVar25 = *(undefined8 *)(unaff_x22 + 0x9d8);
      }
      else {
        puVar36 = *(undefined8 **)(unaff_x22 + 0x9e8);
        FUN_100341994(puVar1);
        local_a8 = 0;
        pcStack_a0 = (char *)0xe000000000000000;
        Swift::_StringGuts::grow(0x17,_Var21);
        *(undefined8 *)(unaff_x22 + 0x9b0) = local_a8;
        *(char **)(unaff_x22 + 0x9b8) = pcStack_a0;
        SVar47.bridgeObject = (void *)0x80000001005bec40;
        SVar47.str = (char *)0xd000000000000015;
        SVar53.bridgeObject = pvVar42;
        SVar53.str = pcVar23;
        Swift::String::append(SVar47,SVar53);
        *(undefined8 *)(unaff_x22 + 0x240) = *(undefined8 *)(unaff_x22 + 0x3c0);
        *(undefined8 *)(unaff_x22 + 0x238) = *(undefined8 *)(unaff_x22 + 0x3b8);
        *(undefined8 *)(unaff_x22 + 0x250) = *(undefined8 *)(unaff_x22 + 0x3d0);
        *(undefined8 *)(unaff_x22 + 0x248) = *(undefined8 *)(unaff_x22 + 0x3c8);
        *(undefined8 *)(unaff_x22 + 0x260) = *(undefined8 *)(unaff_x22 + 0x3e0);
        *(undefined8 *)(unaff_x22 + 600) = *(undefined8 *)(unaff_x22 + 0x3d8);
        *(undefined8 *)(unaff_x22 + 0x270) = *(undefined8 *)(unaff_x22 + 0x3f0);
        *(undefined8 *)(unaff_x22 + 0x268) = *(undefined8 *)(unaff_x22 + 1000);
        *(undefined8 *)(unaff_x22 + 0x220) = *(undefined8 *)(unaff_x22 + 0x3a0);
        *(undefined8 *)(unaff_x22 + 0x218) = *puVar1;
        *(undefined8 *)(unaff_x22 + 0x230) = *(undefined8 *)(unaff_x22 + 0x3b0);
        *(undefined8 *)(unaff_x22 + 0x228) = *(undefined8 *)(unaff_x22 + 0x3a8);
        Swift::__print_unlocked
                  ((undefined8 *)(unaff_x22 + 0x218),unaff_x22 + 0x9b0,&DAT_100731100,
                   PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                   PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                  );
        FUN_100268508(unaff_x22 + 0x640);
        FUN_1003419f8(puVar1);
        FUN_1003419f8(puVar1);
        uVar32 = *(undefined8 *)(unaff_x22 + 0x9b0);
        uVar25 = *(undefined8 *)(unaff_x22 + 0x9b8);
      }
LAB_1003591a0:
      *puVar36 = uVar32;
      puVar36[1] = uVar25;
LAB_1003591a4:
      uVar32 = 0;
      FUN_10035ec40(0);
      _swift_storeEnumTagMultiPayload(puVar36,uVar32,1);
LAB_1003591bc:
      puVar20 = &DAT_100774528;
      FUN_1001be828(&DAT_100774528);
      goto LAB_100358608;
    }
    _swift_unknownObjectRetain();
    _swift_bridgeObjectRetain(uVar39);
    _swift_bridgeObjectRetain_n(lVar33,2);
    _swift_bridgeObjectRetain(lVar37);
    _swift_unknownObjectRetain(uVar11);
    FUN_100341994(puVar1);
    if (DAT_100772bf0 != -1) {
      _swift_once(&DAT_100772bf0,FUN_100351884);
    }
    uVar13 = uVar11;
    FUN_10034dfa0(uVar11,uVar32,pcVar28,pvVar44,DAT_100783350,DAT_100783358,DAT_100783360,
                  DAT_100783368);
    _swift_unknownObjectRelease(uVar11);
    if (((uVar13 & 1) == 0) &&
       (FUN_10034dfa0(uVar11,uVar32,pcVar28,pvVar44,DAT_100783370,DAT_100783378,DAT_100783380,
                      DAT_100783388), pvVar34 = pvVar44, (uVar11 & 1) == 0)) {
      puVar36 = *(undefined8 **)(unaff_x22 + 0x9e8);
      _Var21.unknown = (undefined *)0x2;
      _swift_bridgeObjectRelease_n(lVar33);
      _swift_bridgeObjectRelease(uVar39);
      _swift_bridgeObjectRelease(lVar37);
      _swift_unknownObjectRelease(lVar12);
      local_a8 = 0;
      pcStack_a0 = (char *)0xe000000000000000;
      Swift::_StringGuts::grow(0x1a,_Var21);
      *(undefined8 *)(unaff_x22 + 0x9a0) = local_a8;
      *(char **)(unaff_x22 + 0x9a8) = pcStack_a0;
      SVar48.bridgeObject = (void *)0x80000001005bec60;
      SVar48.str = (char *)0xd000000000000018;
      SVar54.bridgeObject = pvVar44;
      SVar54.str = pcVar28;
      Swift::String::append(SVar48,SVar54);
      *(undefined8 *)(unaff_x22 + 0x1e0) = *(undefined8 *)(unaff_x22 + 0x3c0);
      *(undefined8 *)(unaff_x22 + 0x1d8) = *(undefined8 *)(unaff_x22 + 0x3b8);
      *(undefined8 *)(unaff_x22 + 0x1f0) = *(undefined8 *)(unaff_x22 + 0x3d0);
      *(undefined8 *)(unaff_x22 + 0x1e8) = *(undefined8 *)(unaff_x22 + 0x3c8);
      *(undefined8 *)(unaff_x22 + 0x200) = *(undefined8 *)(unaff_x22 + 0x3e0);
      *(undefined8 *)(unaff_x22 + 0x1f8) = *(undefined8 *)(unaff_x22 + 0x3d8);
      *(undefined8 *)(unaff_x22 + 0x210) = *(undefined8 *)(unaff_x22 + 0x3f0);
      *(undefined8 *)(unaff_x22 + 0x208) = *(undefined8 *)(unaff_x22 + 1000);
      *(undefined8 *)(unaff_x22 + 0x1c0) = *(undefined8 *)(unaff_x22 + 0x3a0);
      *(undefined8 *)(unaff_x22 + 0x1b8) = *puVar1;
      *(undefined8 *)(unaff_x22 + 0x1d0) = *(undefined8 *)(unaff_x22 + 0x3b0);
      *(undefined8 *)(unaff_x22 + 0x1c8) = *(undefined8 *)(unaff_x22 + 0x3a8);
      Swift::__print_unlocked
                ((undefined8 *)(unaff_x22 + 0x1b8),unaff_x22 + 0x9a0,&DAT_100731100,
                 PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                 PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                );
      FUN_100268508(unaff_x22 + 0x640);
      FUN_1003419f8(puVar1);
      FUN_1003419f8(puVar1);
      uVar32 = *(undefined8 *)(unaff_x22 + 0x9a0);
      uVar25 = *(undefined8 *)(unaff_x22 + 0x9a8);
      goto LAB_1003591a0;
    }
LAB_100358aec:
    if (lVar12 != 0) {
      if (*(char *)(unaff_x22 + 0x43b) == '\x01') {
        lVar26 = *(long *)(unaff_x22 + 0xa48);
        uVar32 = *(undefined8 *)(unaff_x22 + 0xa30);
        *(long *)(unaff_x22 + 0x950) = lVar12;
        *(undefined8 *)(unaff_x22 + 0x958) = uVar25;
        *(undefined8 *)(unaff_x22 + 0x960) = uVar38;
        *(undefined8 *)(unaff_x22 + 0x968) = uVar40;
        puVar20 = &DAT_1007741e8;
        FUN_1001be828(&DAT_1007741e8);
        pvVar34 = *(void **)(*(long *)(*(long *)(*(long *)(lVar26 + 8) + 8) + 8) + 8);
        puVar14 = &DAT_100774548;
        FUN_10034cbfc(&DAT_100774548,
                      PTR_Swift__Swift__ArraySlice<undefined>_>Swift__Sequence_100701ce8);
        bVar7 = (extension_Swift)::Swift::Sequence::_elementsEqual
                          (unaff_x22 + 0x950,uVar32,puVar20,pvVar34,puVar14,
                           PTR___protocol_witness_table_for_Swift_UInt8___Swift_Equatable_in_Swift_1007026d0
                          );
        if (bVar7) {
          _swift_unknownObjectRelease(lVar12);
          goto LAB_100358b88;
        }
        puVar36 = *(undefined8 **)(unaff_x22 + 0x9e8);
        _swift_bridgeObjectRelease(uVar39);
        _swift_bridgeObjectRelease(lVar37);
        _swift_bridgeObjectRelease_n(lVar33,2);
        uVar25 = 0x80000001005bedd0;
        FUN_100268508(unaff_x22 + 0x640);
        _swift_unknownObjectRelease(lVar12);
        FUN_1003419f8(puVar1);
        FUN_1003419f8(puVar1);
        uVar32 = 0xd000000000000032;
      }
      else {
        puVar36 = *(undefined8 **)(unaff_x22 + 0x9e8);
        _swift_bridgeObjectRelease(uVar39);
        _swift_bridgeObjectRelease(lVar37);
        _swift_bridgeObjectRelease_n(lVar33,2);
        uVar25 = 0x80000001005beda0;
        FUN_100268508(unaff_x22 + 0x640);
        _swift_unknownObjectRelease(lVar12);
        FUN_1003419f8(puVar1);
        FUN_1003419f8(puVar1);
        uVar32 = 0xd000000000000021;
      }
      goto LAB_1003585d8;
    }
LAB_100358b88:
    if (*(long *)(lVar37 + 0x10) == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x100359b00);
      (*pcVar6)();
    }
    puVar36 = (undefined8 *)(unaff_x22 + 0x680);
    puVar2 = (undefined8 *)(unaff_x22 + 0x6c0);
    uVar25 = *(undefined8 *)(lVar37 + 0x28);
    uVar32 = *(undefined8 *)(lVar37 + 0x20);
    uVar38 = *(undefined8 *)(lVar37 + 0x30);
    uVar41 = *(undefined8 *)(lVar37 + 0x48);
    uVar40 = *(undefined8 *)(lVar37 + 0x40);
    *(undefined8 *)(unaff_x22 + 0x28) = *(undefined8 *)(lVar37 + 0x38);
    *(undefined8 *)(unaff_x22 + 0x20) = uVar38;
    *(undefined8 *)(unaff_x22 + 0x38) = uVar41;
    *(undefined8 *)(unaff_x22 + 0x30) = uVar40;
    *(undefined8 *)(unaff_x22 + 0x18) = uVar25;
    *(undefined8 *)(unaff_x22 + 0x10) = uVar32;
    uVar25 = *(undefined8 *)(lVar37 + 0x58);
    uVar32 = *(undefined8 *)(lVar37 + 0x50);
    uVar40 = *(undefined8 *)(lVar37 + 0x68);
    uVar38 = *(undefined8 *)(lVar37 + 0x60);
    uVar41 = *(undefined8 *)(lVar37 + 0x70);
    uVar45 = *(undefined8 *)(lVar37 + 0x88);
    uVar43 = *(undefined8 *)(lVar37 + 0x80);
    *(undefined8 *)(unaff_x22 + 0x68) = *(undefined8 *)(lVar37 + 0x78);
    *(undefined8 *)(unaff_x22 + 0x60) = uVar41;
    *(undefined8 *)(unaff_x22 + 0x78) = uVar45;
    *(undefined8 *)(unaff_x22 + 0x70) = uVar43;
    *(undefined8 *)(unaff_x22 + 0x48) = uVar25;
    *(undefined8 *)(unaff_x22 + 0x40) = uVar32;
    *(undefined8 *)(unaff_x22 + 0x58) = uVar40;
    *(undefined8 *)(unaff_x22 + 0x50) = uVar38;
    uVar25 = *(undefined8 *)(lVar37 + 0x98);
    uVar32 = *(undefined8 *)(lVar37 + 0x90);
    uVar40 = *(undefined8 *)(lVar37 + 0xa8);
    uVar38 = *(undefined8 *)(lVar37 + 0xa0);
    uVar41 = *(undefined8 *)(lVar37 + 0xb0);
    uVar45 = *(undefined8 *)(lVar37 + 200);
    uVar43 = *(undefined8 *)(lVar37 + 0xc0);
    *(undefined8 *)(unaff_x22 + 0xa8) = *(undefined8 *)(lVar37 + 0xb8);
    *(undefined8 *)(unaff_x22 + 0xa0) = uVar41;
    *(undefined8 *)(unaff_x22 + 0xb8) = uVar45;
    *(undefined8 *)(unaff_x22 + 0xb0) = uVar43;
    *(undefined8 *)(unaff_x22 + 0x88) = uVar25;
    *(undefined8 *)(unaff_x22 + 0x80) = uVar32;
    *(undefined8 *)(unaff_x22 + 0x98) = uVar40;
    *(undefined8 *)(unaff_x22 + 0x90) = uVar38;
    uVar25 = *(undefined8 *)(lVar37 + 0xd8);
    uVar32 = *(undefined8 *)(lVar37 + 0xd0);
    uVar40 = *(undefined8 *)(lVar37 + 0xe8);
    uVar38 = *(undefined8 *)(lVar37 + 0xe0);
    uVar43 = *(undefined8 *)(lVar37 + 0xf8);
    uVar41 = *(undefined8 *)(lVar37 + 0xf0);
    *(undefined8 *)(unaff_x22 + 0xf0) = *(undefined8 *)(lVar37 + 0x100);
    *(undefined8 *)(unaff_x22 + 0xd8) = uVar40;
    *(undefined8 *)(unaff_x22 + 0xd0) = uVar38;
    *(undefined8 *)(unaff_x22 + 0xe8) = uVar43;
    *(undefined8 *)(unaff_x22 + 0xe0) = uVar41;
    *(undefined8 *)(unaff_x22 + 200) = uVar25;
    *(undefined8 *)(unaff_x22 + 0xc0) = uVar32;
    FUN_1003417c8(unaff_x22 + 0x10);
    _swift_bridgeObjectRelease(lVar37);
    *(undefined8 *)(unaff_x22 + 0x6c8) = *(undefined8 *)(unaff_x22 + 0x50);
    *puVar2 = *(undefined8 *)(unaff_x22 + 0x48);
    *(undefined8 *)(unaff_x22 + 0x6d8) = *(undefined8 *)(unaff_x22 + 0x60);
    *(undefined8 *)(unaff_x22 + 0x6d0) = *(undefined8 *)(unaff_x22 + 0x58);
    *(undefined8 *)(unaff_x22 + 0x6e8) = *(undefined8 *)(unaff_x22 + 0x70);
    *(undefined8 *)(unaff_x22 + 0x6e0) = *(undefined8 *)(unaff_x22 + 0x68);
    *(undefined8 *)(unaff_x22 + 0x6f8) = *(undefined8 *)(unaff_x22 + 0x80);
    *(undefined8 *)(unaff_x22 + 0x6f0) = *(undefined8 *)(unaff_x22 + 0x78);
    *(undefined8 *)(unaff_x22 + 0x688) = *(undefined8 *)(unaff_x22 + 0x50);
    *puVar36 = *(undefined8 *)(unaff_x22 + 0x48);
    *(undefined8 *)(unaff_x22 + 0x698) = *(undefined8 *)(unaff_x22 + 0x60);
    *(undefined8 *)(unaff_x22 + 0x690) = *(undefined8 *)(unaff_x22 + 0x58);
    *(undefined8 *)(unaff_x22 + 0x6a8) = *(undefined8 *)(unaff_x22 + 0x70);
    *(undefined8 *)(unaff_x22 + 0x6a0) = *(undefined8 *)(unaff_x22 + 0x68);
    *(undefined8 *)(unaff_x22 + 0x6b8) = *(undefined8 *)(unaff_x22 + 0x80);
    *(undefined8 *)(unaff_x22 + 0x6b0) = *(undefined8 *)(unaff_x22 + 0x78);
    FUN_10026ac84(puVar2);
    puVar15 = puVar36;
    FUN_100356708(puVar36,uVar39);
    FUN_10026ac50(puVar2);
    _swift_bridgeObjectRelease(uVar39);
    if (((ulong)puVar15 & 1) == 0) {
      puVar36 = *(undefined8 **)(unaff_x22 + 0x9e8);
      _swift_bridgeObjectRelease_n(lVar33,2);
      uVar25 = 0x80000001005bec80;
      FUN_100268508(unaff_x22 + 0x640);
      FUN_10034188c(unaff_x22 + 0x10);
      FUN_1003419f8(puVar1);
      FUN_1003419f8(puVar1);
      uVar32 = 0xd000000000000019;
      goto LAB_1003585d8;
    }
    cVar5 = *(char *)(unaff_x22 + 0x43a);
    puVar15 = (undefined8 *)(unaff_x22 + 0x580);
    puVar3 = (undefined8 *)(unaff_x22 + 0x880);
    *(undefined8 *)(unaff_x22 + 0x4c8) = *(undefined8 *)(unaff_x22 + 0x98);
    *(undefined8 *)(unaff_x22 + 0x4c0) = *(undefined8 *)(unaff_x22 + 0x90);
    *(undefined8 *)(unaff_x22 + 0x4d8) = *(undefined8 *)(unaff_x22 + 0xa8);
    *(undefined8 *)(unaff_x22 + 0x4d0) = *(undefined8 *)(unaff_x22 + 0xa0);
    *(undefined8 *)(unaff_x22 + 0x4e8) = *(undefined8 *)(unaff_x22 + 0xb8);
    *(undefined8 *)(unaff_x22 + 0x4e0) = *(undefined8 *)(unaff_x22 + 0xb0);
    *(undefined8 *)(unaff_x22 + 0x4f8) = *(undefined8 *)(unaff_x22 + 200);
    *(undefined8 *)(unaff_x22 + 0x4f0) = *(undefined8 *)(unaff_x22 + 0xc0);
    *(undefined8 *)(unaff_x22 + 0x808) = *(undefined8 *)(unaff_x22 + 0x98);
    *(undefined8 *)(unaff_x22 + 0x800) = *(undefined8 *)(unaff_x22 + 0x90);
    *(undefined8 *)(unaff_x22 + 0x818) = *(undefined8 *)(unaff_x22 + 0xa8);
    *(undefined8 *)(unaff_x22 + 0x810) = *(undefined8 *)(unaff_x22 + 0xa0);
    *(undefined8 *)(unaff_x22 + 0x828) = *(undefined8 *)(unaff_x22 + 0xb8);
    *(undefined8 *)(unaff_x22 + 0x820) = *(undefined8 *)(unaff_x22 + 0xb0);
    *(undefined8 *)(unaff_x22 + 0x838) = *(undefined8 *)(unaff_x22 + 200);
    *(undefined8 *)(unaff_x22 + 0x830) = *(undefined8 *)(unaff_x22 + 0xc0);
    FUN_10026ac84();
    FUN_1003d6fc8(puVar15,(undefined8 *)(unaff_x22 + 0x800));
    *(undefined8 *)(unaff_x22 + 0x848) = *(undefined8 *)(unaff_x22 + 0x588);
    *(undefined8 *)(unaff_x22 + 0x840) = *puVar15;
    *(undefined8 *)(unaff_x22 + 0x858) = *(undefined8 *)(unaff_x22 + 0x598);
    *(undefined8 *)(unaff_x22 + 0x850) = *(undefined8 *)(unaff_x22 + 0x590);
    *(undefined8 *)(unaff_x22 + 0x868) = *(undefined8 *)(unaff_x22 + 0x5a8);
    *(undefined8 *)(unaff_x22 + 0x860) = *(undefined8 *)(unaff_x22 + 0x5a0);
    *(undefined8 *)(unaff_x22 + 0x878) = *(undefined8 *)(unaff_x22 + 0x5b8);
    *(undefined8 *)(unaff_x22 + 0x870) = *(undefined8 *)(unaff_x22 + 0x5b0);
    if (cVar5 == '\x01') {
      puVar35 = *(undefined8 **)(unaff_x22 + 0x4c0);
      uVar32 = *(undefined8 *)(unaff_x22 + 0x4c8);
      uVar25 = *(undefined8 *)(unaff_x22 + 0x4d0);
      pvVar34 = *(void **)(unaff_x22 + 0x4d8);
      FUN_10026ac84(puVar15);
      puVar16 = puVar35;
      _swift_unknownObjectRetain();
      FUN_1004479fc();
      puVar17 = puVar35;
      FUN_10034dfa0(puVar35,uVar32,uVar25,pvVar34,*puVar16,puVar16[1],puVar16[2],puVar16[3]);
      _swift_unknownObjectRelease(puVar35);
      if (((ulong)puVar17 & 1) == 0) goto LAB_10035908c;
      puVar16 = (undefined8 *)(unaff_x22 + 0x780);
      FUN_10026ac50(puVar15);
      FUN_10026ac84(puVar2);
      FUN_10026ac84(puVar2);
      if (DAT_100772dd8 != -1) {
        _swift_once(&DAT_100772dd8,FUN_10041aa74);
      }
      uVar38 = uRam0000000100783de0;
      uVar25 = _DAT_100783dd8;
      uVar32 = _DAT_100783dc8;
      *(undefined8 *)(unaff_x22 + 0x788) = uRam0000000100783dd0;
      *puVar16 = uVar32;
      *(undefined8 *)(unaff_x22 + 0x798) = uVar38;
      *(undefined8 *)(unaff_x22 + 0x790) = uVar25;
      uVar38 = uRam0000000100783e00;
      uVar25 = _DAT_100783df8;
      uVar32 = _DAT_100783de8;
      *(undefined8 *)(unaff_x22 + 0x7a8) = uRam0000000100783df0;
      *(undefined8 *)(unaff_x22 + 0x7a0) = uVar32;
      *(undefined8 *)(unaff_x22 + 0x7b8) = uVar38;
      *(undefined8 *)(unaff_x22 + 0x7b0) = uVar25;
      FUN_10026ac84(puVar16);
      puVar17 = puVar16;
      FUN_100354188(puVar16,puVar36);
      FUN_10026ac50(puVar16);
      FUN_10026ac50(puVar2);
      if (((ulong)puVar17 & 1) == 0) {
        puVar16 = (undefined8 *)(unaff_x22 + 0x700);
        FUN_10026ac84(puVar2);
        if (DAT_100772de8 != -1) {
          _swift_once(&DAT_100772de8,FUN_10041ac98);
        }
        uVar38 = uRam0000000100783e60;
        uVar25 = _DAT_100783e58;
        uVar32 = _DAT_100783e48;
        *(undefined8 *)(unaff_x22 + 0x708) = uRam0000000100783e50;
        *puVar16 = uVar32;
        *(undefined8 *)(unaff_x22 + 0x718) = uVar38;
        *(undefined8 *)(unaff_x22 + 0x710) = uVar25;
        uVar38 = uRam0000000100783e80;
        uVar25 = _DAT_100783e78;
        uVar32 = _DAT_100783e68;
        *(undefined8 *)(unaff_x22 + 0x728) = uRam0000000100783e70;
        *(undefined8 *)(unaff_x22 + 0x720) = uVar32;
        *(undefined8 *)(unaff_x22 + 0x738) = uVar38;
        *(undefined8 *)(unaff_x22 + 0x730) = uVar25;
        FUN_10026ac84(puVar16);
        puVar17 = puVar16;
        FUN_100354188(puVar16,puVar36);
        FUN_10026ac50(puVar16);
        FUN_10026ac50(puVar2);
        if (((ulong)puVar17 & 1) == 0) {
          puVar16 = (undefined8 *)(unaff_x22 + 0x600);
          if (DAT_100772df8 != -1) {
            _swift_once(&DAT_100772df8,FUN_10041aebc);
          }
          uVar38 = uRam0000000100783ee0;
          uVar25 = _DAT_100783ed8;
          uVar32 = _DAT_100783ec8;
          *(undefined8 *)(unaff_x22 + 0x608) = uRam0000000100783ed0;
          *puVar16 = uVar32;
          *(undefined8 *)(unaff_x22 + 0x618) = uVar38;
          *(undefined8 *)(unaff_x22 + 0x610) = uVar25;
          uVar38 = uRam0000000100783f00;
          uVar25 = _DAT_100783ef8;
          uVar32 = _DAT_100783ee8;
          *(undefined8 *)(unaff_x22 + 0x628) = uRam0000000100783ef0;
          *(undefined8 *)(unaff_x22 + 0x620) = uVar32;
          *(undefined8 *)(unaff_x22 + 0x638) = uVar38;
          *(undefined8 *)(unaff_x22 + 0x630) = uVar25;
          FUN_10026ac84(puVar16);
          puVar17 = puVar16;
          FUN_100354188(puVar16,puVar36);
          FUN_10026ac50(puVar16);
          FUN_10026ac50(puVar2);
          if (((ulong)puVar17 & 1) == 0) {
            puVar36 = *(undefined8 **)(unaff_x22 + 0x9e8);
            _swift_bridgeObjectRelease_n(lVar33,2);
            uVar25 = 0x80000001005bed80;
            FUN_100268508(unaff_x22 + 0x640);
            FUN_10026ac50(puVar15);
            FUN_10034188c(unaff_x22 + 0x10);
            FUN_1003419f8(puVar1);
            FUN_1003419f8(puVar1);
            uVar32 = 0xd000000000000018;
            goto LAB_1003585d8;
          }
          puVar36 = (undefined8 *)(unaff_x22 + 0x440);
          if (DAT_100772d70 != -1) {
            _swift_once(&DAT_100772d70,FUN_100419df8);
          }
          uVar38 = uRam0000000100783aa0;
          uVar25 = _DAT_100783a98;
          uVar32 = _DAT_100783a88;
          *(undefined8 *)(unaff_x22 + 0x448) = uRam0000000100783a90;
          *puVar36 = uVar32;
          *(undefined8 *)(unaff_x22 + 0x458) = uVar38;
          *(undefined8 *)(unaff_x22 + 0x450) = uVar25;
          uVar38 = uRam0000000100783ac0;
          uVar25 = _DAT_100783ab8;
          uVar32 = _DAT_100783aa8;
          lVar37 = 0x458;
          lVar12 = 0x450;
          lVar26 = 0x448;
          *(undefined8 *)(unaff_x22 + 0x468) = uRam0000000100783ab0;
          *(undefined8 *)(unaff_x22 + 0x460) = uVar32;
          *(undefined8 *)(unaff_x22 + 0x478) = uVar38;
          *(undefined8 *)(unaff_x22 + 0x470) = uVar25;
          lVar27 = 0x478;
          lVar29 = 0x470;
          lVar30 = 0x468;
          lVar31 = 0x460;
        }
        else {
          puVar36 = (undefined8 *)(unaff_x22 + 0x7c0);
          FUN_10026ac50(puVar2);
          if (DAT_100772d68 != -1) {
            _swift_once(&DAT_100772d68,FUN_100419d20);
          }
          uVar38 = uRam0000000100783a60;
          uVar25 = _DAT_100783a58;
          uVar32 = _DAT_100783a48;
          *(undefined8 *)(unaff_x22 + 0x7c8) = uRam0000000100783a50;
          *puVar36 = uVar32;
          *(undefined8 *)(unaff_x22 + 0x7d8) = uVar38;
          *(undefined8 *)(unaff_x22 + 2000) = uVar25;
          uVar38 = uRam0000000100783a80;
          uVar25 = _DAT_100783a78;
          uVar32 = _DAT_100783a68;
          lVar37 = 0x7d8;
          lVar12 = 2000;
          lVar26 = 0x7c8;
          *(undefined8 *)(unaff_x22 + 0x7e8) = uRam0000000100783a70;
          *(undefined8 *)(unaff_x22 + 0x7e0) = uVar32;
          *(undefined8 *)(unaff_x22 + 0x7f8) = uVar38;
          *(undefined8 *)(unaff_x22 + 0x7f0) = uVar25;
          lVar27 = 0x7f8;
          lVar29 = 0x7f0;
          lVar30 = 0x7e8;
          lVar31 = 0x7e0;
        }
      }
      else {
        puVar36 = (undefined8 *)(unaff_x22 + 0x740);
        FUN_10026ac50(puVar2);
        if (DAT_100772d60 != -1) {
          _swift_once(&DAT_100772d60,FUN_100419c48);
        }
        uVar38 = uRam0000000100783a20;
        uVar25 = _DAT_100783a18;
        uVar32 = _DAT_100783a08;
        *(undefined8 *)(unaff_x22 + 0x748) = uRam0000000100783a10;
        *puVar36 = uVar32;
        *(undefined8 *)(unaff_x22 + 0x758) = uVar38;
        *(undefined8 *)(unaff_x22 + 0x750) = uVar25;
        uVar38 = uRam0000000100783a40;
        uVar25 = _DAT_100783a38;
        uVar32 = _DAT_100783a28;
        lVar37 = 0x758;
        lVar12 = 0x750;
        lVar26 = 0x748;
        *(undefined8 *)(unaff_x22 + 0x768) = uRam0000000100783a30;
        *(undefined8 *)(unaff_x22 + 0x760) = uVar32;
        *(undefined8 *)(unaff_x22 + 0x778) = uVar38;
        *(undefined8 *)(unaff_x22 + 0x770) = uVar25;
        lVar27 = 0x778;
        lVar29 = 0x770;
        lVar30 = 0x768;
        lVar31 = 0x760;
      }
      uVar39 = *(undefined8 *)(unaff_x22 + lVar31);
      uVar38 = *(undefined8 *)(unaff_x22 + lVar30);
      uVar25 = *(undefined8 *)(unaff_x22 + lVar29);
      uVar32 = *(undefined8 *)(unaff_x22 + lVar27);
      uVar40 = *puVar36;
      uVar41 = *(undefined8 *)(unaff_x22 + lVar26);
      uVar43 = *(undefined8 *)(unaff_x22 + lVar12);
      uVar45 = *(undefined8 *)(unaff_x22 + lVar37);
      FUN_10026ac84(puVar36);
      *(undefined8 *)(unaff_x22 + 0x5c0) = uVar40;
      *(undefined8 *)(unaff_x22 + 0x5c8) = uVar41;
      *(undefined8 *)(unaff_x22 + 0x5d0) = uVar43;
      *(undefined8 *)(unaff_x22 + 0x5d8) = uVar45;
      *(undefined8 *)(unaff_x22 + 0x5e0) = uVar39;
      *(undefined8 *)(unaff_x22 + 0x5e8) = uVar38;
      *(undefined8 *)(unaff_x22 + 0x5f0) = uVar25;
      *(undefined8 *)(unaff_x22 + 0x5f8) = uVar32;
      FUN_1003d6fc8(&local_a8,unaff_x22 + 0x5c0);
      FUN_10026ac50(puVar15);
      *(char **)(unaff_x22 + 0x888) = pcStack_a0;
      *puVar3 = local_a8;
      *(undefined8 *)(unaff_x22 + 0x898) = uStack_90;
      *(undefined8 *)(unaff_x22 + 0x890) = local_98;
      *(undefined8 *)(unaff_x22 + 0x8a8) = uStack_80;
      *(undefined8 *)(unaff_x22 + 0x8a0) = local_88;
      *(undefined8 *)(unaff_x22 + 0x8b8) = uStack_70;
      *(undefined8 *)(unaff_x22 + 0x8b0) = local_78;
    }
    else {
      FUN_10026ac84(puVar15);
LAB_10035908c:
      FUN_1003d7374(unaff_x22 + 0x540,puVar15);
      FUN_10026ac50(puVar15);
      uVar11 = unaff_x22 + 0x540;
      FUN_100354188(uVar11,puVar36);
      if ((uVar11 & 1) == 0) {
        puVar36 = *(undefined8 **)(unaff_x22 + 0x9e8);
        _swift_bridgeObjectRelease_n(lVar33,2);
        uVar25 = 0x80000001005beca0;
        FUN_100268508(unaff_x22 + 0x640);
        FUN_10026ac50(puVar15);
        FUN_10026ac50(unaff_x22 + 0x540);
        FUN_10034188c(unaff_x22 + 0x10);
        FUN_1003419f8(puVar1);
        FUN_1003419f8(puVar1);
        uVar32 = 0xd000000000000027;
        goto LAB_1003585d8;
      }
      FUN_10026ac50(unaff_x22 + 0x540);
      *(undefined8 *)(unaff_x22 + 0x888) = *(undefined8 *)(unaff_x22 + 0x848);
      *puVar3 = *(undefined8 *)(unaff_x22 + 0x840);
      *(undefined8 *)(unaff_x22 + 0x898) = *(undefined8 *)(unaff_x22 + 0x858);
      *(undefined8 *)(unaff_x22 + 0x890) = *(undefined8 *)(unaff_x22 + 0x850);
      *(undefined8 *)(unaff_x22 + 0x8a8) = *(undefined8 *)(unaff_x22 + 0x868);
      *(undefined8 *)(unaff_x22 + 0x8a0) = *(undefined8 *)(unaff_x22 + 0x860);
      *(undefined8 *)(unaff_x22 + 0x8b8) = *(undefined8 *)(unaff_x22 + 0x878);
      *(undefined8 *)(unaff_x22 + 0x8b0) = *(undefined8 *)(unaff_x22 + 0x870);
    }
    pcVar23 = (char *)(unaff_x22 + 0x480);
    *(undefined8 *)(unaff_x22 + 0x488) = *(undefined8 *)(unaff_x22 + 0x888);
    *(undefined8 *)pcVar23 = *puVar3;
    *(undefined8 *)(unaff_x22 + 0x498) = *(undefined8 *)(unaff_x22 + 0x898);
    *(undefined8 *)(unaff_x22 + 0x490) = *(undefined8 *)(unaff_x22 + 0x890);
    *(undefined8 *)(unaff_x22 + 0x4a8) = *(undefined8 *)(unaff_x22 + 0x8a8);
    *(undefined8 *)(unaff_x22 + 0x4a0) = *(undefined8 *)(unaff_x22 + 0x8a0);
    *(undefined8 *)(unaff_x22 + 0x4b8) = *(undefined8 *)(unaff_x22 + 0x8b8);
    *(undefined8 *)(unaff_x22 + 0x4b0) = *(undefined8 *)(unaff_x22 + 0x8b0);
    if (lVar33 == 0) {
      (**(code **)(*(long *)(unaff_x22 + 0xab8) + 0x38))
                (*(undefined8 *)(unaff_x22 + 0xa98),1,1,*(undefined8 *)(unaff_x22 + 0xab0));
LAB_100359564:
      puVar36 = *(undefined8 **)(unaff_x22 + 0x9e8);
      FUN_10024dacc(*(undefined8 *)(unaff_x22 + 0xa98),&DAT_100774538);
      uVar25 = 0x80000001005becd0;
      FUN_100268508(unaff_x22 + 0x640);
      FUN_10034188c(unaff_x22 + 0x10);
      FUN_1003419f8(puVar1);
      FUN_10026ac50(puVar3);
      FUN_1003419f8(puVar1);
      uVar32 = 0xd000000000000024;
      goto LAB_1003585d8;
    }
    FUN_10035a3ec(*(undefined8 *)(unaff_x22 + 0xa98),unaff_x22 + 0x10,lVar33);
    lVar37 = *(long *)(unaff_x22 + 0xab8);
    uVar25 = *(undefined8 *)(unaff_x22 + 0xab0);
    uVar32 = *(undefined8 *)(unaff_x22 + 0xa98);
    _swift_bridgeObjectRelease(lVar33);
    (**(code **)(lVar37 + 0x30))(uVar32,1,uVar25);
    if ((int)uVar32 == 1) {
      _swift_bridgeObjectRelease(lVar33);
      goto LAB_100359564;
    }
    puVar36 = (undefined8 *)(unaff_x22 + 0x910);
    uVar32 = *(undefined8 *)(unaff_x22 + 0xac8);
    uVar25 = *(undefined8 *)(unaff_x22 + 0xac0);
    *(undefined8 *)(unaff_x22 + 0x918) = *(undefined8 *)(unaff_x22 + 0xd8);
    *puVar36 = *(undefined8 *)(unaff_x22 + 0xd0);
    *(undefined8 *)(unaff_x22 + 0x928) = *(undefined8 *)(unaff_x22 + 0xe8);
    *(undefined8 *)(unaff_x22 + 0x920) = *(undefined8 *)(unaff_x22 + 0xe0);
    pcVar6 = FUN_100344010;
    FUN_100014e4c(*(undefined8 *)(unaff_x22 + 0xa98),uVar25,FUN_100344010);
    FUN_100009368(uVar25,uVar32);
    *(undefined8 *)(unaff_x22 + 0x8c8) = *(undefined8 *)(unaff_x22 + 0x918);
    *(undefined8 *)(unaff_x22 + 0x8c0) = *(undefined8 *)(unaff_x22 + 0x910);
    *(undefined8 *)(unaff_x22 + 0x8d8) = *(undefined8 *)(unaff_x22 + 0x928);
    *(undefined8 *)(unaff_x22 + 0x8d0) = *(undefined8 *)(unaff_x22 + 0x920);
    *(undefined8 *)(unaff_x22 + 0x8e0) = 0;
    _swift_unknownObjectRetain_n(*(undefined8 *)(unaff_x22 + 0x910),3);
    FUN_100266d24(puVar36);
    FUN_10026ac84(puVar3);
    FUN_100439a74();
    FUN_100266d4c(puVar36);
    FUN_100266d4c(puVar36);
    lVar37 = unaff_x22 + 0x8c0;
    FUN_1003d538c(unaff_x22 + 0x3f8,pcVar23);
    FUN_100266d4c(puVar36);
    lVar12 = *(long *)(unaff_x22 + 0x88);
    if (lVar12 == 0) {
      pvVar42 = *(void **)(unaff_x22 + 0xa30);
      _Var21.unknown = *(undefined **)(unaff_x22 + 0x9f0);
      lVar37 = 0;
      FUN_1004220ac();
      uVar11 = unaff_x22 + 0x3f8;
      FUN_10034a9a0((long)*(int *)(lVar37 + 0x28));
      if ((uVar11 & 1) != 0) {
        FUN_100014e90(*(undefined8 *)(unaff_x22 + 0xac0),FUN_100344010);
        FUN_1003419f8(puVar1);
        FUN_100268508(unaff_x22 + 0x640);
        FUN_10033aa7c(unaff_x22 + 0x3f8,FUN_10033aac8);
        FUN_10034188c(unaff_x22 + 0x10);
        FUN_10026ac50(puVar3);
LAB_100359838:
        uVar38 = *(undefined8 *)(unaff_x22 + 0xa70);
        uVar25 = *(undefined8 *)(unaff_x22 + 0xa58);
        uVar32 = *(undefined8 *)(unaff_x22 + 0xa40);
        uVar40 = *(undefined8 *)(unaff_x22 + 0xa28);
        uVar41 = *(undefined8 *)(unaff_x22 + 0xa20);
        uVar43 = *(undefined8 *)(unaff_x22 + 0xa08);
        uVar4 = *(undefined1 *)(unaff_x22 + 0x439);
        uVar39 = *(undefined8 *)(unaff_x22 + 0xa00);
        lVar37 = lVar33;
        FUN_10035ec54();
        _swift_bridgeObjectRelease(lVar33);
        *(undefined1 *)(unaff_x22 + 0x990) = 0;
        *(long *)(unaff_x22 + 0x998) = lVar37;
        FUN_10035a9f8(uVar39);
        _swift_bridgeObjectRetain(uVar43);
        FUN_1004073a8(uVar38,uVar4,uVar43,uVar41,uVar40,uVar32,uVar25);
        uVar4 = *(undefined1 *)(unaff_x22 + 0x990);
        uVar32 = *(undefined8 *)(unaff_x22 + 0x998);
        *(undefined8 *)(unaff_x22 + 0xad0) = uVar32;
        plVar18 = (long *)(ulong)DAT_10077607c;
        _swift_task_alloc();
        *(long **)(unaff_x22 + 0xad8) = plVar18;
        *plVar18 = unaff_x22;
        plVar18[1] = (long)FUN_10035a218;
        FUN_100407478(*(undefined8 *)(unaff_x22 + 0xac8),uVar4,uVar32,
                      *(undefined8 *)(unaff_x22 + 0xa10),*(undefined8 *)(unaff_x22 + 0xa18),
                      *(undefined8 *)(unaff_x22 + 0xa60));
        return;
      }
      uVar25 = *(undefined8 *)(unaff_x22 + 0xac8);
      uVar38 = *(undefined8 *)(unaff_x22 + 0xac0);
      puVar36 = *(undefined8 **)(unaff_x22 + 0x9e8);
      _swift_bridgeObjectRelease(lVar33);
      local_a8 = 0;
      pcStack_a0 = (char *)0xe000000000000000;
      Swift::_StringGuts::grow(0x2e,_Var21);
      pcVar28 = pcStack_a0;
      _swift_bridgeObjectRelease();
      local_a8 = 0xd00000000000002c;
      pcStack_a0 = (char *)0x80000001005bed00;
      FUN_100342abc();
      SVar50.bridgeObject = _Var21.unknown;
      SVar50.str = pcVar28;
      SVar56.bridgeObject = pvVar42;
      SVar56.str = pcVar23;
      Swift::String::append(SVar50,SVar56);
      _swift_bridgeObjectRelease(_Var21.unknown);
      FUN_100268508(unaff_x22 + 0x640);
      FUN_10033aa7c(unaff_x22 + 0x3f8,FUN_10033aac8);
      FUN_10034188c(unaff_x22 + 0x10);
      FUN_1003419f8(puVar1);
      FUN_10026ac50(puVar3);
      pcVar23 = pcStack_a0;
      uVar32 = local_a8;
      FUN_100014e90(uVar38,FUN_100344010);
      FUN_100014e90(uVar25,FUN_100344010);
      FUN_1003419f8(puVar1);
      *puVar36 = uVar32;
      puVar36[1] = pcVar23;
      goto LAB_1003591a4;
    }
    lVar26 = lVar12;
    _swift_bridgeObjectRetain();
    FUN_10036a550();
    _swift_bridgeObjectRelease(lVar12);
    if (lVar26 == 0) {
      uVar32 = *(undefined8 *)(unaff_x22 + 0xac8);
      uVar25 = *(undefined8 *)(unaff_x22 + 0xac0);
      puVar36 = *(undefined8 **)(unaff_x22 + 0x9e8);
      _swift_bridgeObjectRelease(lVar33);
      FUN_100268508(unaff_x22 + 0x640);
      FUN_10033aa7c(unaff_x22 + 0x3f8,FUN_10033aac8);
      FUN_10034188c(unaff_x22 + 0x10);
      FUN_1003419f8(puVar1);
      FUN_10026ac50(puVar3);
      FUN_100014e90(uVar25,FUN_100344010);
      FUN_100014e90(uVar32,FUN_100344010);
      FUN_1003419f8(puVar1);
      *puVar36 = 0xd00000000000002d;
      puVar36[1] = 0x80000001005bed30;
      goto LAB_1003585dc;
    }
    FUN_10026ac84(puVar3);
    FUN_1003d7374(unaff_x22 + 0x500,pcVar23);
    uVar25 = *(undefined8 *)(unaff_x22 + 0xa90);
    uVar32 = *(undefined8 *)(unaff_x22 + 0xa48);
    uVar39 = *(undefined8 *)(unaff_x22 + 0xa30);
    uVar38 = *(undefined8 *)(unaff_x22 + 0x9f0);
    FUN_10026ac50(puVar3);
    FUN_1003716e8(uVar25,uVar38,unaff_x22 + 0x500,uVar39,uVar32);
    uVar32 = *(undefined8 *)(unaff_x22 + 0xa88);
    uVar25 = *(undefined8 *)(unaff_x22 + 0xa80);
    FUN_100009368(*(undefined8 *)(unaff_x22 + 0xa90),uVar32,FUN_100370c14);
    _swift_getEnumCaseMultiPayload(uVar32,uVar25);
    iVar8 = (int)uVar32;
    if (iVar8 < 2) {
      if (iVar8 == 0) {
        SVar19 = CryptoKit::Insecure::SHA1Digest::typeMetadataAccessor();
        puVar14 = PTR_typeMetadataAccessor_1006ff058;
        *(undefined **)(unaff_x22 + 0x900) = SVar19.unknown;
        puVar20 = &DAT_100774558;
        puVar24 = PTR_CryptoKit__CryptoKit__Insecure__SHA1Digest_>Swift__Sequence_1006ff068;
      }
      else {
        SVar19.unknown = (undefined *)CryptoKit::SHA256Digest::typeMetadataAccessor();
        puVar14 = PTR_typeMetadataAccessor_1006febc8;
        *(undefined **)(unaff_x22 + 0x900) = SVar19.unknown;
        puVar20 = &DAT_100774510;
        puVar24 = PTR_CryptoKit__CryptoKit__SHA256Digest_>Swift__Sequence_1006febd8;
      }
    }
    else if (iVar8 == 2) {
      SVar19.unknown = (undefined *)CryptoKit::SHA384Digest::typeMetadataAccessor();
      puVar14 = PTR_typeMetadataAccessor_1006febe8;
      *(undefined **)(unaff_x22 + 0x900) = SVar19.unknown;
      puVar20 = &DAT_100774550;
      puVar24 = PTR_CryptoKit__CryptoKit__SHA384Digest_>Swift__Sequence_1006febf8;
    }
    else {
      SVar19.unknown = (undefined *)CryptoKit::SHA512Digest::typeMetadataAccessor();
      puVar14 = PTR_typeMetadataAccessor_1006fec08;
      *(undefined **)(unaff_x22 + 0x900) = SVar19.unknown;
      puVar20 = &DAT_100774540;
      puVar24 = PTR_CryptoKit__CryptoKit__SHA512Digest_>Swift__Sequence_1006fec18;
    }
    FUN_100002a04(puVar20,puVar14,puVar24);
    *(undefined **)(unaff_x22 + 0x908) = puVar20;
    FUN_10003c408(unaff_x22 + 0x8e8);
    (**(code **)(*(long *)(SVar19.unknown + -8) + 0x20))();
    uVar25 = *(undefined8 *)(unaff_x22 + 0x900);
    uVar32 = *(undefined8 *)(unaff_x22 + 0x908);
    FUN_10003655c(unaff_x22 + 0x8e8,uVar25);
    *(long *)(unaff_x22 + 0x930) = lVar26;
    *(long *)(unaff_x22 + 0x938) = lVar37;
    *(code **)(unaff_x22 + 0x940) = pcVar6;
    *(void **)(unaff_x22 + 0x948) = pvVar34;
    puVar20 = &DAT_1007741e8;
    FUN_1001be828(&DAT_1007741e8);
    puVar14 = &DAT_100774548;
    FUN_10034cbfc(&DAT_100774548,PTR_Swift__Swift__ArraySlice<undefined>_>Swift__Sequence_100701ce8)
    ;
    bVar7 = (extension_Swift)::Swift::Sequence::_elementsEqual
                      (unaff_x22 + 0x930,uVar25,puVar20,uVar32,puVar14,
                       PTR___protocol_witness_table_for_Swift_UInt8___Swift_Equatable_in_Swift_1007026d0
                      );
    lVar37 = *(long *)(unaff_x22 + 0xac8);
    if (bVar7) {
      pcVar28 = *(char **)(unaff_x22 + 0xa78);
      lVar12 = 0;
      FUN_1004220ac();
      pcVar6 = FUN_10034cc84;
      lVar37 = lVar37 + *(int *)(lVar12 + 0x28);
      FUN_100009368(lVar37);
      FUN_10036a6e8();
      uVar25 = *(undefined8 *)(unaff_x22 + 0xa78);
      uVar11 = unaff_x22 + 0x3f8;
      FUN_10034a5c8(uVar11,lVar37,pcVar28,pcVar6,uVar32,pcVar23);
      _swift_unknownObjectRelease(lVar37);
      pcVar22 = FUN_10034cc84;
      FUN_100014e90(uVar25);
      if ((uVar11 & 1) != 0) {
        uVar25 = *(undefined8 *)(unaff_x22 + 0xac0);
        uVar32 = *(undefined8 *)(unaff_x22 + 0xa90);
        FUN_100268508(unaff_x22 + 0x640);
        FUN_10026ac50(unaff_x22 + 0x500);
        _swift_unknownObjectRelease(lVar26);
        FUN_10033aa7c(unaff_x22 + 0x3f8,FUN_10033aac8);
        FUN_10034188c(unaff_x22 + 0x10);
        FUN_1003419f8(puVar1);
        FUN_10026ac50(puVar3);
        FUN_100014e90(uVar32,FUN_100370c14);
        FUN_100014e90(uVar25,FUN_100344010);
        FUN_100009f08(unaff_x22 + 0x8e8);
        goto LAB_100359838;
      }
      uVar25 = *(undefined8 *)(unaff_x22 + 0xac8);
      uVar38 = *(undefined8 *)(unaff_x22 + 0xac0);
      uVar39 = *(undefined8 *)(unaff_x22 + 0xa90);
      puVar36 = *(undefined8 **)(unaff_x22 + 0x9e8);
      _swift_bridgeObjectRelease(lVar33);
      local_a8 = 0;
      pcStack_a0 = (char *)0xe000000000000000;
      Swift::_StringGuts::grow(0x2e,(_StringGuts)pcVar22);
      pcVar23 = pcStack_a0;
      _swift_bridgeObjectRelease();
      local_a8 = 0xd00000000000002c;
      pcStack_a0 = (char *)0x80000001005bed00;
      FUN_100342abc();
      SVar51.bridgeObject = pcVar22;
      SVar51.str = pcVar23;
      SVar57.bridgeObject = pcVar6;
      SVar57.str = pcVar28;
      Swift::String::append(SVar51,SVar57);
      _swift_bridgeObjectRelease(pcVar22);
      FUN_100268508(unaff_x22 + 0x640);
      FUN_10026ac50(unaff_x22 + 0x500);
      _swift_unknownObjectRelease(lVar26);
      FUN_10033aa7c(unaff_x22 + 0x3f8,FUN_10033aac8);
      FUN_10034188c(unaff_x22 + 0x10);
      pcVar23 = pcStack_a0;
      uVar32 = local_a8;
      FUN_1003419f8(puVar1);
      FUN_10026ac50(puVar3);
      FUN_100014e90(uVar39,FUN_100370c14);
      FUN_100014e90(uVar38,FUN_100344010);
      FUN_100014e90(uVar25,FUN_100344010);
      FUN_1003419f8(puVar1);
      *puVar36 = uVar32;
      puVar36[1] = pcVar23;
      uVar32 = 0;
      FUN_10035ec40(0);
      _swift_storeEnumTagMultiPayload(puVar36,uVar32,1);
      FUN_100009f08(unaff_x22 + 0x8e8);
      goto LAB_1003591bc;
    }
    uVar32 = *(undefined8 *)(unaff_x22 + 0xac0);
    uVar25 = *(undefined8 *)(unaff_x22 + 0xa90);
    puVar36 = *(undefined8 **)(unaff_x22 + 0x9e8);
    _swift_bridgeObjectRelease(lVar33);
    FUN_100268508(unaff_x22 + 0x640);
    FUN_10026ac50(unaff_x22 + 0x500);
    _swift_unknownObjectRelease(lVar26);
    FUN_10033aa7c(unaff_x22 + 0x3f8,FUN_10033aac8);
    FUN_10034188c(unaff_x22 + 0x10);
    FUN_1003419f8(puVar1);
    FUN_10026ac50(puVar3);
    FUN_100014e90(uVar25,FUN_100370c14);
    FUN_100014e90(uVar32,FUN_100344010);
    FUN_100014e90(lVar37,FUN_100344010);
    FUN_1003419f8(puVar1);
    *puVar36 = 0xd000000000000017;
    puVar36[1] = 0x80000001005bed60;
    uVar32 = 0;
    FUN_10035ec40(0);
    _swift_storeEnumTagMultiPayload(puVar36,uVar32,1);
    FUN_100009f08(unaff_x22 + 0x8e8);
  }
  puVar20 = &DAT_100774528;
  FUN_1001be828(&DAT_100774528);
LAB_100358608:
  _swift_storeEnumTagMultiPayload(puVar36,puVar20,1);
  uVar25 = *(undefined8 *)(unaff_x22 + 0xac0);
  uVar32 = *(undefined8 *)(unaff_x22 + 0xaa8);
  uVar38 = *(undefined8 *)(unaff_x22 + 0xa98);
  uVar39 = *(undefined8 *)(unaff_x22 + 0xa90);
  uVar40 = *(undefined8 *)(unaff_x22 + 0xa88);
  uVar41 = *(undefined8 *)(unaff_x22 + 0xa78);
  uVar43 = *(undefined8 *)(unaff_x22 + 0xa70);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0xac8));
  _swift_task_dealloc(uVar25);
  _swift_task_dealloc(uVar32);
  _swift_task_dealloc(uVar38);
  _swift_task_dealloc(uVar39);
  _swift_task_dealloc(uVar40);
  _swift_task_dealloc(uVar41);
  _swift_task_dealloc(uVar43);
                    /* WARNING: Could not recover jumptable at 0x000100358784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

