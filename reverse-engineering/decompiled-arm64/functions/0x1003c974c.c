// rea decompile_all
// name: FUN_1003c974c
// address: 0x1003c974c
// body: available
// range: 0x1003c974c-0x1003c9b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003c974c(void)

{
  undefined1 auVar1 [16];
  long lVar2;
  ulong uVar3;
  char *pcVar4;
  code *pcVar5;
  char *pcVar6;
  void *pvVar7;
  undefined8 *unaff_x20;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  void *pvVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 local_50;
  
  lVar2 = DAT_100772cc8;
  uVar8 = *unaff_x20;
  uVar9 = unaff_x20[1];
  pcVar6 = (char *)unaff_x20[2];
  pvVar11 = (void *)unaff_x20[3];
  _swift_unknownObjectRetain_n(uVar8,2);
  if (lVar2 != -1) {
    _swift_once(&DAT_100772cc8,FUN_1003ca64c);
  }
  uVar3 = DAT_1007836b0;
  pcVar4 = DAT_1007836c0;
  pvVar7 = DAT_1007836c8;
  FUN_10034dfa0(DAT_1007836b0,DAT_1007836b8,DAT_1007836c0,DAT_1007836c8,uVar8,uVar9,pcVar6,pvVar11);
  _swift_unknownObjectRelease(uVar8);
  lVar2 = DAT_100772cc0;
  if ((uVar3 & 1) == 0) {
    _swift_unknownObjectRetain(uVar8);
    if (lVar2 != -1) {
      _swift_once(&DAT_100772cc0,FUN_1003ca570);
    }
    uVar3 = DAT_100783690;
    pcVar4 = DAT_1007836a0;
    pvVar7 = DAT_1007836a8;
    FUN_10034dfa0(DAT_100783690,DAT_100783698,DAT_1007836a0,DAT_1007836a8,uVar8,uVar9,pcVar6,pvVar11
                 );
    _swift_unknownObjectRelease(uVar8);
    lVar2 = DAT_100772cd0;
    if ((uVar3 & 1) == 0) {
      _swift_unknownObjectRetain(uVar8);
      if (lVar2 != -1) {
        _swift_once(&DAT_100772cd0,FUN_1003ca728);
      }
      uVar3 = DAT_1007836d0;
      pcVar4 = DAT_1007836e0;
      pvVar7 = DAT_1007836e8;
      FUN_10034dfa0(DAT_1007836d0,DAT_1007836d8,DAT_1007836e0,DAT_1007836e8,uVar8,uVar9,pcVar6,
                    pvVar11);
      _swift_unknownObjectRelease(uVar8);
      lVar2 = DAT_100772cd8;
      if ((uVar3 & 1) == 0) {
        _swift_unknownObjectRetain(uVar8);
        if (lVar2 != -1) {
          _swift_once(&DAT_100772cd8,FUN_1003ca804);
        }
        uVar3 = DAT_1007836f0;
        pcVar4 = DAT_100783700;
        pvVar7 = DAT_100783708;
        FUN_10034dfa0(DAT_1007836f0,DAT_1007836f8,DAT_100783700,DAT_100783708,uVar8,uVar9,pcVar6,
                      pvVar11);
        _swift_unknownObjectRelease(uVar8);
        lVar2 = DAT_100772ce0;
        if ((uVar3 & 1) == 0) {
          _swift_unknownObjectRetain(uVar8);
          if (lVar2 != -1) {
            _swift_once(&DAT_100772ce0,FUN_1003ca8e0);
          }
          uVar3 = DAT_100783710;
          pcVar4 = DAT_100783720;
          pvVar7 = DAT_100783728;
          FUN_10034dfa0(DAT_100783710,DAT_100783718,DAT_100783720,DAT_100783728,uVar8,uVar9,pcVar6,
                        pvVar11);
          _swift_unknownObjectRelease(uVar8);
          lVar2 = DAT_100772ce8;
          if ((uVar3 & 1) == 0) {
            _swift_unknownObjectRetain(uVar8);
            if (lVar2 != -1) {
              _swift_once(&DAT_100772ce8,FUN_1003ca9bc);
            }
            uVar3 = DAT_100783730;
            pcVar4 = DAT_100783740;
            pvVar7 = DAT_100783748;
            FUN_10034dfa0(DAT_100783730,DAT_100783738,DAT_100783740,DAT_100783748,uVar8,uVar9,pcVar6
                          ,pvVar11);
            _swift_unknownObjectRelease(uVar8);
            lVar2 = DAT_100772cf0;
            if ((uVar3 & 1) == 0) {
              _swift_unknownObjectRetain(uVar8);
              if (lVar2 != -1) {
                _swift_once(&DAT_100772cf0,FUN_1003caa98);
              }
              uVar3 = DAT_100783750;
              pcVar4 = DAT_100783760;
              pvVar7 = DAT_100783768;
              FUN_10034dfa0(DAT_100783750,DAT_100783758,DAT_100783760,DAT_100783768,uVar8,uVar9,
                            pcVar6,pvVar11);
              _swift_unknownObjectRelease(uVar8);
              if ((uVar3 & 1) == 0) {
                uVar10 = uVar8;
                _swift_unknownObjectRetain();
                FUN_1004474c0();
                _swift_unknownObjectRelease_n(uVar8,2);
              }
              else {
                _swift_unknownObjectRelease(uVar8);
                uVar9 = 0xe600000000000000;
                uVar10 = 0x544545525453;
                pcVar6 = pcVar4;
                pvVar11 = pvVar7;
              }
            }
            else {
              _swift_unknownObjectRelease(uVar8);
              uVar9 = 0xe200000000000000;
              uVar10 = 0x554f;
              pcVar6 = pcVar4;
              pvVar11 = pvVar7;
            }
          }
          else {
            _swift_unknownObjectRelease(uVar8);
            uVar9 = 0xe100000000000000;
            uVar10 = 0x4f;
            pcVar6 = pcVar4;
            pvVar11 = pvVar7;
          }
        }
        else {
          _swift_unknownObjectRelease(uVar8);
          uVar9 = 0xe200000000000000;
          uVar10 = 0x5453;
          pcVar6 = pcVar4;
          pvVar11 = pvVar7;
        }
      }
      else {
        _swift_unknownObjectRelease(uVar8);
        uVar9 = 0xe100000000000000;
        uVar10 = 0x4c;
        pcVar6 = pcVar4;
        pvVar11 = pvVar7;
      }
    }
    else {
      _swift_unknownObjectRelease(uVar8);
      uVar9 = 0xe100000000000000;
      uVar10 = 0x43;
      pcVar6 = pcVar4;
      pvVar11 = pvVar7;
    }
  }
  else {
    _swift_unknownObjectRelease(uVar8);
    uVar9 = 0xe200000000000000;
    uVar10 = 0x4e43;
    pcVar6 = pcVar4;
    pvVar11 = pvVar7;
  }
  SVar12.bridgeObject = (void *)0xe100000000000000;
  SVar12.str = (char *)0x3d;
  SVar14.bridgeObject = pvVar11;
  SVar14.str = pcVar6;
  Swift::String::append(SVar12,SVar14);
  uStack_98 = unaff_x20[5];
  local_a0 = unaff_x20[4];
  uStack_88 = unaff_x20[7];
  uStack_90 = unaff_x20[6];
  local_80 = *(undefined1 *)(unaff_x20 + 8);
  pcVar5 = FUN_10033b8cc;
  pcVar4 = (char *)&local_70;
  local_70 = local_a0;
  uStack_68 = uStack_98;
  uStack_60 = uStack_90;
  uStack_58 = uStack_88;
  local_50 = local_80;
  FUN_10000fdac();
  FUN_1003c87a4();
  SVar13.bridgeObject = pcVar5;
  SVar13.str = pcVar4;
  SVar15.bridgeObject = pvVar11;
  SVar15.str = pcVar6;
  Swift::String::append(SVar13,SVar15);
  _swift_bridgeObjectRelease(pcVar5);
  FUN_10000fdac(&local_a0,FUN_10033b964);
  auVar1._8_8_ = uVar9;
  auVar1._0_8_ = uVar10;
  return auVar1;
}

