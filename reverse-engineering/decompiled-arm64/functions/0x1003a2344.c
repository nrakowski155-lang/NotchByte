// rea decompile_all
// name: FUN_1003a2344
// address: 0x1003a2344
// body: available
// range: 0x1003a2344-0x1003a2797 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a2344(long *param_1,undefined8 *param_2)

{
  char *pcVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  long lVar10;
  long lVar11;
  long unaff_x21;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 local_2d8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  long local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 auStack_250 [8];
  long local_210;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  long local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined1 auStack_190 [64];
  long local_150;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  long local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  plVar3 = (long *)*param_2;
  cVar2 = *(char *)(param_2 + 1);
  if (plVar3 == (long *)0x2) {
    if (cVar2 != '\x02') goto LAB_1003a2420;
    if ((*(byte *)(param_2 + 7) & 1) != 0) {
      pcVar1 = "ResponderID content must be constructed";
      plVar3 = (long *)0xd000000000000027;
      uVar7 = 0xa7;
      goto LAB_1003a2418;
    }
    local_2d8 = param_2[2];
    lVar14 = param_2[3];
    lVar13 = param_2[4];
    lVar12 = param_2[5];
    uVar7 = param_2[6];
    lVar15 = lVar14;
    lVar10 = lVar13;
    lVar11 = lVar12;
    _swift_unknownObjectRetain(local_2d8);
    _swift_unknownObjectRetain(local_2d8);
    FUN_10042f644(&local_1f0);
    if (local_1b0 == 0) {
LAB_1003a2610:
      pcVar1 = "Invalid number of responder nodes";
      puVar6 = (undefined8 *)0xd000000000000021;
      uVar8 = 0xab;
      goto LAB_1003a2648;
    }
    uStack_c8 = uStack_1e8;
    local_d0 = local_1f0;
    uStack_b8 = uStack_1d8;
    uStack_c0 = uStack_1e0;
    uStack_a8 = uStack_1c8;
    local_b0 = local_1d0;
    uStack_98 = uStack_1b8;
    uStack_a0 = uStack_1c0;
    uStack_80 = uStack_1a0;
    local_88 = local_1a8;
    local_90 = local_1b0;
    local_78 = local_198;
    FUN_10042f644(auStack_190);
    FUN_100266ef4(auStack_190);
    if (local_150 != 0) {
      FUN_100266ef4(&local_1f0);
      goto LAB_1003a2610;
    }
    puVar6 = &local_d0;
    FUN_10041e204();
    if (unaff_x21 == 0) {
      _swift_unknownObjectRetain();
      FUN_100266ef4(&local_1f0);
      _swift_unknownObjectRelease(local_2d8,lVar14,lVar13,lVar12,uVar7,0);
      FUN_100266cbc(param_2);
      _swift_unknownObjectRelease(local_2d8);
      uVar9 = 1;
      goto LAB_1003a2784;
    }
    FUN_100266ef4(&local_1f0);
LAB_1003a267c:
    _swift_unknownObjectRelease(local_2d8,lVar14,lVar13,lVar12,uVar7,0);
    FUN_100266cbc(param_2);
    _swift_unknownObjectRelease(local_2d8);
  }
  else {
    if (plVar3 == (long *)0x1 && cVar2 == '\x02') {
      if ((*(byte *)(param_2 + 7) & 1) == 0) {
        local_2d8 = param_2[2];
        lVar14 = param_2[3];
        lVar13 = param_2[4];
        lVar12 = param_2[5];
        uVar7 = param_2[6];
        _swift_unknownObjectRetain(local_2d8,lVar14,lVar13,lVar12,uVar7,0);
        _swift_unknownObjectRetain(local_2d8);
        FUN_10042f644(&local_2b0);
        if (local_270 != 0) {
          uStack_128 = uStack_2a8;
          local_130 = local_2b0;
          uStack_118 = uStack_298;
          uStack_120 = uStack_2a0;
          uStack_108 = uStack_288;
          local_110 = local_290;
          uStack_f8 = uStack_278;
          uStack_100 = uStack_280;
          uStack_e0 = uStack_260;
          local_e8 = local_268;
          local_f0 = local_270;
          local_d8 = local_258;
          FUN_10042f644(auStack_250);
          puVar5 = auStack_250;
          FUN_100266ef4();
          if (local_210 == 0) {
            FUN_10043af40();
            puVar6 = &local_130;
            FUN_100374f38(puVar6,*puVar5,*(undefined1 *)(puVar5 + 1));
            _swift_unknownObjectRelease(local_2d8,lVar14,lVar13,lVar12,uVar7,0);
            FUN_100266cbc(param_2);
            _swift_unknownObjectRelease(local_2d8);
            if (unaff_x21 != 0) {
              return;
            }
            lVar15 = 0;
            lVar10 = 0;
            lVar11 = 0;
            uVar9 = 0;
LAB_1003a2784:
            *param_1 = (long)puVar6;
            param_1[1] = lVar15;
            param_1[2] = lVar10;
            param_1[3] = lVar11;
            *(undefined1 *)(param_1 + 4) = uVar9;
            return;
          }
          FUN_100266ef4(&local_2b0);
        }
        pcVar1 = "Invalid number of responder nodes.";
        puVar6 = (undefined8 *)0xd000000000000022;
        uVar8 = 0xa1;
LAB_1003a2648:
        FUN_100457cbc(puVar6,(ulong)(pcVar1 + -0x20) | 0x8000000000000000,0xd00000000000001c,
                      0x80000001005bf8e0,uVar8);
        puVar5 = puVar6;
        FUN_1003333f4();
        _swift_allocError(&DAT_10073b0e8,puVar5,0,0);
        *puVar5 = puVar6;
        _swift_willThrow();
        goto LAB_1003a267c;
      }
      pcVar1 = "ResponderID content must be constructed.";
      plVar3 = (long *)0xd000000000000028;
      uVar7 = 0x9d;
LAB_1003a2418:
      FUN_100457cbc(plVar3,(ulong)(pcVar1 + -0x20) | 0x8000000000000000,0xd00000000000001c,
                    0x80000001005bf8e0,uVar7);
    }
    else {
LAB_1003a2420:
      thunk_FUN_100457fcc(plVar3,cVar2,0xd00000000000001c,0x80000001005bf8e0,0xb0);
    }
    plVar4 = plVar3;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar4,0,0);
    *plVar4 = (long)plVar3;
    _swift_willThrow();
    FUN_100266cbc(param_2);
  }
  return;
}

