// rea decompile_all
// name: FUN_10042e030
// address: 0x10042e030
// body: available
// range: 0x10042e030-0x10042eb97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010042e97c) */
/* WARNING: Removing unreachable block (ram,0x00010042e968) */
/* WARNING: Removing unreachable block (ram,0x00010042e734) */

void FUN_10042e030(undefined8 *param_1,undefined8 *param_2,char *param_3,ulong *param_4)

{
  undefined1 uVar1;
  code *pcVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  _StringGuts _Var11;
  undefined8 uVar12;
  undefined8 uVar13;
  char *pcVar14;
  long lVar15;
  ulong *puVar16;
  undefined8 uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  long unaff_x21;
  undefined8 uVar23;
  undefined8 *puVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  undefined8 *local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  long local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  ulong uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 *local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  long local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  ulong uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 *local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  long local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  ulong local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 *local_190;
  undefined8 uStack_188;
  long local_180;
  ulong uStack_178;
  long local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 *local_130;
  undefined1 uStack_128;
  undefined7 uStack_127;
  char *local_120;
  undefined1 local_118;
  undefined7 uStack_117;
  undefined *local_110;
  undefined *puStack_108;
  long local_100;
  ulong uStack_f8;
  undefined8 *local_f0;
  undefined8 uStack_e8;
  long local_e0;
  ulong uStack_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  char *local_c0;
  undefined1 local_b8;
  undefined *local_b0;
  undefined *puStack_a8;
  long local_a0;
  ulong uStack_98;
  undefined8 *local_90;
  undefined8 uStack_88;
  long local_80;
  ulong uStack_78;
  
  if (0x32 < (long)param_3) {
    puVar5 = (undefined8 *)0xd000000000000021;
    FUN_100457f58(0xd000000000000021,0x80000001005c1fe0,0xd000000000000014,0x80000001005aa3d0,0x9f);
LAB_10042e1fc:
    puVar6 = puVar5;
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar6,0,0);
    *puVar6 = puVar5;
    _swift_willThrow();
    return;
  }
  puVar5 = (undefined8 *)*param_1;
  uVar17 = param_1[1];
  lVar19 = param_1[2];
  uVar9 = param_1[3];
  puVar6 = param_1;
  _Var11.unknown = (undefined *)param_2;
  pcVar14 = param_3;
  puVar16 = param_4;
  FUN_10042eb98();
  uVar3 = (uint)puVar6;
  if ((uVar3 >> 8 & 1) != 0) {
    puVar5 = (undefined8 *)0xd000000000000014;
    FUN_100457f68(0xd000000000000014,0x80000001005aa3d0,0xa5);
    goto LAB_10042e1fc;
  }
  if (((uVar3 ^ 0xffffffff) & 0x1f) == 0) {
    FUN_10043b4dc();
    puVar4 = puVar6;
    FUN_1004469dc();
    if (unaff_x21 != 0) {
      return;
    }
    if (puVar4 < (undefined8 *)0x1f) {
      local_d0 = (undefined8 *)0x0;
      local_c8 = (undefined8 *)0xe000000000000000;
      _swift_unknownObjectRetain(puVar5);
      Swift::_StringGuts::grow(0x2e,_Var11);
      _swift_bridgeObjectRelease(local_c8);
      local_d0 = (undefined8 *)0xd00000000000002c;
      local_c8 = (undefined8 *)0x80000001005c1fb0;
      local_130 = puVar4;
      SVar25 = Swift::CustomStringConvertible::get_description();
      SVar26.bridgeObject = puVar16;
      SVar26.str = pcVar14;
      Swift::String::append(SVar25,SVar26);
      _swift_bridgeObjectRelease(SVar25.bridgeObject);
      puVar6 = local_c8;
      puVar4 = local_d0;
      FUN_100457f58(local_d0,local_c8,0xd000000000000014,0x80000001005aa3d0,0xb3);
      _swift_bridgeObjectRelease();
      FUN_100431cf4();
      _swift_allocError(&DAT_10073b0e8,puVar6,0,0);
      *puVar6 = puVar4;
      _swift_willThrow();
      goto LAB_10042e518;
    }
  }
  else {
    FUN_10043b4e4();
    puVar4 = puVar6;
    puVar6 = (undefined8 *)_Var11.unknown;
  }
  puVar24 = (undefined8 *)(ulong)((uint)param_2 & 1);
  _swift_unknownObjectRetain(puVar5);
  puVar8 = puVar24;
  FUN_10042ebe0();
  if (unaff_x21 != 0) goto LAB_10042e518;
  if (((uint)_Var11.unknown >> 8 & 1) == 0) {
    uVar1 = SUB81(puVar6,0);
    if (((ulong)_Var11.unknown & 1) != 0) {
      if (((ulong)param_2 & 1) == 0) {
        if ((uVar3 >> 5 & 1) != 0) {
          local_118 = 1;
          puStack_108 = PTR___swiftEmptyArrayStorage_1007028e8 + 0x20;
          local_110 = PTR___swiftEmptyArrayStorage_1007028e8;
          uStack_f8 = 1;
          local_100 = 0;
          uStack_e8 = 0;
          local_f0 = (undefined8 *)0x0;
          uStack_d8 = 0;
          local_e0 = 0;
          local_c8 = (undefined8 *)CONCAT71(local_c8._1_7_,uVar1);
          local_b8 = 1;
          local_b0 = PTR___swiftEmptyArrayStorage_1007028e8;
          uStack_98 = 1;
          local_a0 = 0;
          uStack_88 = 0;
          local_90 = (undefined8 *)0x0;
          uStack_78 = 0;
          local_80 = 0;
          local_130 = puVar4;
          uStack_128 = uVar1;
          local_120 = param_3;
          local_d0 = puVar4;
          local_c0 = param_3;
          puStack_a8 = puStack_108;
          FUN_100279fdc(&local_130);
          FUN_100266f94(&local_d0);
          uVar21 = *param_4;
          uVar18 = uVar21;
          _swift_isUniquelyReferenced_nonNull_native();
          uVar10 = uVar21;
          if ((uVar18 & 1) == 0) {
            uVar10 = 0;
            FUN_100430c84(0,*(long *)(uVar21 + 0x10) + 1,1,uVar21);
          }
          uVar18 = *(ulong *)(uVar10 + 0x10);
          uVar21 = uVar10;
          if (*(ulong *)(uVar10 + 0x18) >> 1 <= uVar18) {
            uVar21 = (ulong)(1 < *(ulong *)(uVar10 + 0x18));
            FUN_100430c84(uVar21,uVar18 + 1,1,uVar10);
          }
          *(ulong *)(uVar21 + 0x10) = uVar18 + 1;
          lVar20 = uVar21 + uVar18 * 0x60;
          *(ulong *)(lVar20 + 0x28) = CONCAT71(uStack_127,uStack_128);
          *(undefined8 **)(lVar20 + 0x20) = local_130;
          *(ulong *)(lVar20 + 0x38) = CONCAT71(uStack_117,local_118);
          *(char **)(lVar20 + 0x30) = local_120;
          *(undefined8 *)(lVar20 + 0x68) = uStack_e8;
          *(undefined8 **)(lVar20 + 0x60) = local_f0;
          *(ulong *)(lVar20 + 0x78) = uStack_d8;
          *(long *)(lVar20 + 0x70) = local_e0;
          *(undefined **)(lVar20 + 0x48) = puStack_108;
          *(undefined **)(lVar20 + 0x40) = local_110;
          *(ulong *)(lVar20 + 0x58) = uStack_f8;
          *(long *)(lVar20 + 0x50) = local_100;
          *param_4 = uVar21;
          FUN_10042e030(param_1,0,param_3 + 1);
          while( true ) {
            if (SBORROW8((ulong)param_1[3] >> 1,param_1[2])) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10042ea8c);
              (*pcVar2)();
            }
            if ((long)(((ulong)param_1[3] >> 1) - param_1[2]) < 1) break;
            lVar20 = *(long *)(*param_4 + 0x10);
            if (lVar20 == 0) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10042ea90);
              (*pcVar2)();
            }
            lVar20 = *param_4 + lVar20 * 0x60;
            if ((*(char *)(lVar20 + -0x38) == '\0' && *(long *)(lVar20 + -0x40) == 0) &&
               ((*(byte *)(lVar20 + -0x28) & 1) == 0)) {
              uVar10 = 0;
              FUN_1001be828();
              _swift_initStaticObject();
              FUN_100431c4c();
              if ((uVar10 & 1) != 0) break;
            }
            FUN_10042e030(param_1,0,param_3 + 1,param_4);
          }
          if (*(long *)(*param_4 + 0x10) == 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10042eb78);
            (*pcVar2)();
          }
          FUN_100431450(&local_1f0);
          if (local_1d0 == 0) {
            uStack_228 = uStack_1c8;
            local_230 = local_1d0;
            uStack_218 = local_1b8;
            uStack_220 = uStack_1c0;
            uStack_208 = uStack_1a8;
            local_210 = local_1b0;
            uStack_1f8 = uStack_198;
            uStack_200 = uStack_1a0;
            uStack_248 = uStack_1e8;
            local_250 = local_1f0;
            uStack_238 = uStack_1d8;
            uStack_240 = uStack_1e0;
            FUN_10019abfc(&local_250,FUN_100431d54);
            FUN_1004313ac(&local_2b0,*(long *)(*param_4 + 0x10) + -1);
            uStack_188 = uStack_2a8;
            local_190 = local_2b0;
            uStack_178 = uStack_298;
            local_180 = uStack_2a0;
            uStack_168 = uStack_288;
            local_170 = local_290;
            uStack_160 = local_280;
            uStack_148 = uStack_268;
            local_150 = local_270;
            uStack_138 = uStack_258;
            uStack_140 = uStack_260;
            uVar10 = uStack_278;
          }
          else {
            uStack_188 = uStack_1e8;
            local_190 = local_1f0;
            uStack_178 = uStack_1d8;
            local_180 = uStack_1e0;
            uStack_160 = uStack_1c0;
            uStack_168 = uStack_1c8;
            uStack_148 = uStack_1a8;
            local_150 = local_1b0;
            uStack_138 = uStack_198;
            uStack_140 = uStack_1a0;
            local_170 = local_1d0;
            uVar10 = local_1b8;
          }
          if ((long)(uVar10 >> 1) < lVar19) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10042eb7c);
            (*pcVar2)();
          }
          if ((long)(uVar9 >> 1) < lVar19) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10042eb80);
            (*pcVar2)();
          }
          if (uVar9 >> 1 < uVar10 >> 1) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10042eb84);
            (*pcVar2)();
          }
          uVar22 = *param_4;
          _swift_unknownObjectRetain_n(puVar5,2);
          uVar21 = uVar22;
          _swift_isUniquelyReferenced_nonNull_native();
          if ((uVar21 & 1) == 0) {
            FUN_100430fd8();
          }
          if (*(ulong *)(uVar22 + 0x10) <= uVar18) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10042eb98);
            (*pcVar2)();
          }
          lVar20 = uVar22 + uVar18 * 0x60;
          uVar23 = *(undefined8 *)(lVar20 + 0x40);
          *(undefined8 **)(lVar20 + 0x40) = puVar5;
          *(undefined8 *)(lVar20 + 0x48) = uVar17;
          *(long *)(lVar20 + 0x50) = lVar19;
          *(ulong *)(lVar20 + 0x58) = uVar10 & 0xfffffffffffffffe | uVar9 & 1;
          _swift_unknownObjectRelease_n(puVar5,2);
          _swift_unknownObjectRelease(uVar23);
          FUN_10019abfc(&local_190,FUN_100431d54);
LAB_10042ea78:
          *param_4 = uVar22;
          return;
        }
        pcVar14 = "Indefinite-length field must have constructed identifier";
        puVar6 = (undefined8 *)0xd000000000000038;
        uVar17 = 0xf1;
      }
      else {
        pcVar14 = "Indefinite form of field length not supported in DER.";
        puVar6 = (undefined8 *)0xd000000000000035;
        uVar17 = 0xeb;
      }
      FUN_100457f60(puVar6,(ulong)(pcVar14 + -0x20) | 0x8000000000000000,0xd000000000000014,
                    0x80000001005aa3d0,uVar17);
      goto LAB_10042e4e4;
    }
    if (-1 < (long)puVar8) {
      uVar23 = *param_1;
      lVar20 = param_1[1];
      uVar18 = param_1[2];
      puVar6 = puVar8;
      uVar12 = uVar23;
      lVar15 = lVar20;
      uVar10 = uVar18;
      FUN_1000dd580();
      puVar7 = puVar8;
      uVar13 = uVar23;
      local_190 = puVar6;
      uStack_188 = uVar12;
      local_180 = lVar15;
      uStack_178 = uVar10;
      FUN_100278aec();
      *param_1 = puVar7;
      param_1[1] = uVar13;
      param_1[2] = lVar20;
      param_1[3] = uVar18;
      uVar18 = uVar10 >> 1;
      if (SBORROW8(uVar18,lVar15)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10042ea94);
        (*pcVar2)();
      }
      if ((undefined8 *)(uVar18 - lVar15) == puVar8) {
        if ((long)uVar18 < lVar19) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10042ea98);
          (*pcVar2)();
        }
        if ((long)(uVar9 >> 1) < lVar19) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10042ea9c);
          (*pcVar2)();
        }
        if (uVar9 >> 1 < uVar18) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10042eaa0);
          (*pcVar2)();
        }
        uStack_f8 = uVar10 & 0xfffffffffffffffe | uVar9 & 1;
        local_110 = (undefined *)puVar5;
        puStack_108 = (undefined *)uVar17;
        local_100 = lVar19;
        local_b0 = (undefined *)puVar5;
        puStack_a8 = (undefined *)uVar17;
        local_a0 = lVar19;
        uStack_98 = uStack_f8;
        if ((uVar3 >> 5 & 1) == 0) {
          local_118 = 0;
          local_c8 = (undefined8 *)CONCAT71(local_c8._1_7_,uVar1);
          local_b8 = 0;
          local_130 = puVar4;
          uStack_128 = uVar1;
          local_120 = param_3;
          local_f0 = puVar6;
          uStack_e8 = uVar12;
          local_e0 = lVar15;
          uStack_d8 = uVar10;
          local_d0 = puVar4;
          local_c0 = param_3;
          local_90 = puVar6;
          uStack_88 = uVar12;
          local_80 = lVar15;
          uStack_78 = uVar10;
          _swift_unknownObjectRetain_n(puVar5,2);
          _swift_unknownObjectRetain(uVar23);
          _swift_unknownObjectRetain(puVar6);
          FUN_100279fdc(&local_130);
          FUN_100266f94(&local_d0);
          uVar10 = *param_4;
          uVar9 = uVar10;
          _swift_isUniquelyReferenced_nonNull_native();
          uVar18 = uVar10;
          if ((uVar9 & 1) == 0) {
            uVar18 = 0;
            FUN_100430c84(0,*(long *)(uVar10 + 0x10) + 1,1,uVar10);
          }
          uVar9 = *(ulong *)(uVar18 + 0x10);
          uVar22 = uVar18;
          if (*(ulong *)(uVar18 + 0x18) >> 1 <= uVar9) {
            uVar22 = (ulong)(1 < *(ulong *)(uVar18 + 0x18));
            FUN_100430c84(uVar22,uVar9 + 1,1,uVar18);
          }
          *(ulong *)(uVar22 + 0x10) = uVar9 + 1;
          lVar19 = uVar22 + uVar9 * 0x60;
          *(ulong *)(lVar19 + 0x28) = CONCAT71(uStack_127,uStack_128);
          *(undefined8 **)(lVar19 + 0x20) = local_130;
          *(ulong *)(lVar19 + 0x38) = CONCAT71(uStack_117,local_118);
          *(char **)(lVar19 + 0x30) = local_120;
          *(undefined8 *)(lVar19 + 0x68) = uStack_e8;
          *(undefined8 **)(lVar19 + 0x60) = local_f0;
          *(ulong *)(lVar19 + 0x78) = uStack_d8;
          *(long *)(lVar19 + 0x70) = local_e0;
          *(undefined **)(lVar19 + 0x48) = puStack_108;
          *(undefined **)(lVar19 + 0x40) = local_110;
          *(ulong *)(lVar19 + 0x58) = uStack_f8;
          *(long *)(lVar19 + 0x50) = local_100;
          _swift_unknownObjectRelease(puVar6);
          _swift_unknownObjectRelease_n(puVar5,2);
          goto LAB_10042ea78;
        }
        local_118 = 1;
        uStack_e8 = 0;
        local_f0 = (undefined8 *)0x0;
        uStack_d8 = 0;
        local_e0 = 0;
        local_c8 = (undefined8 *)CONCAT71(local_c8._1_7_,uVar1);
        local_b8 = 1;
        uStack_88 = 0;
        local_90 = (undefined8 *)0x0;
        uStack_78 = 0;
        local_80 = 0;
        local_130 = puVar4;
        uStack_128 = uVar1;
        local_120 = param_3;
        local_d0 = puVar4;
        local_c0 = param_3;
        _swift_unknownObjectRetain_n(puVar5,2);
        _swift_unknownObjectRetain(uVar23);
        FUN_100279fdc(&local_130);
        FUN_100266f94(&local_d0);
        uVar10 = *param_4;
        uVar9 = uVar10;
        _swift_isUniquelyReferenced_nonNull_native();
        uVar18 = uVar10;
        if ((uVar9 & 1) == 0) {
          uVar18 = 0;
          FUN_100430c84(0,*(long *)(uVar10 + 0x10) + 1,1,uVar10);
        }
        uVar9 = *(ulong *)(uVar18 + 0x10);
        uVar10 = uVar18;
        if (*(ulong *)(uVar18 + 0x18) >> 1 <= uVar9) {
          uVar10 = (ulong)(1 < *(ulong *)(uVar18 + 0x18));
          FUN_100430c84(uVar10,uVar9 + 1,1,uVar18);
        }
        *(ulong *)(uVar10 + 0x10) = uVar9 + 1;
        lVar19 = uVar10 + uVar9 * 0x60;
        *(ulong *)(lVar19 + 0x28) = CONCAT71(uStack_127,uStack_128);
        *(undefined8 **)(lVar19 + 0x20) = local_130;
        *(ulong *)(lVar19 + 0x38) = CONCAT71(uStack_117,local_118);
        *(char **)(lVar19 + 0x30) = local_120;
        *(undefined8 *)(lVar19 + 0x68) = uStack_e8;
        *(undefined8 **)(lVar19 + 0x60) = local_f0;
        *(ulong *)(lVar19 + 0x78) = uStack_d8;
        *(long *)(lVar19 + 0x70) = local_e0;
        *(undefined **)(lVar19 + 0x48) = puStack_108;
        *(undefined **)(lVar19 + 0x40) = local_110;
        *(ulong *)(lVar19 + 0x58) = uStack_f8;
        *(long *)(lVar19 + 0x50) = local_100;
        *param_4 = uVar10;
        if (puVar8 != (undefined8 *)0x0) {
          do {
            FUN_10042e030(&local_190,puVar24,param_3 + 1,param_4);
            if (SBORROW8(uStack_178 >> 1,local_180)) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10042ea88);
              (*pcVar2)();
            }
            puVar6 = local_190;
          } while (0 < (long)((uStack_178 >> 1) - local_180));
        }
        _swift_unknownObjectRelease_n(puVar5,2);
        puVar5 = puVar6;
      }
      else {
        puVar8 = (undefined8 *)0xd000000000000014;
        FUN_100457f68(0xd000000000000014,0x80000001005aa3d0,0xcb);
        puVar4 = puVar8;
        FUN_100431cf4();
        _swift_allocError(&DAT_10073b0e8,puVar4,0,0);
        *puVar4 = puVar8;
        _swift_willThrow();
        _swift_unknownObjectRetain(uVar23);
        _swift_unknownObjectRelease(puVar6);
      }
      goto LAB_10042e518;
    }
    local_d0 = (undefined8 *)0x0;
    local_c8 = (undefined8 *)0xe000000000000000;
    Swift::_StringGuts::grow(0x1b,_Var11);
    _swift_bridgeObjectRelease(local_c8);
    local_d0 = (undefined8 *)0xd000000000000019;
    local_c8 = (undefined8 *)0x80000001005c1f90;
    local_130 = puVar8;
    SVar25 = Swift::CustomStringConvertible::get_description();
    SVar27.bridgeObject = puVar16;
    SVar27.str = pcVar14;
    Swift::String::append(SVar25,SVar27);
    _swift_bridgeObjectRelease(SVar25.bridgeObject);
    puVar6 = local_c8;
    puVar4 = local_d0;
    FUN_100457f58(local_d0,local_c8,0xd000000000000014,0x80000001005aa3d0,0xc3);
    _swift_bridgeObjectRelease();
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar6,0,0);
    *puVar6 = puVar4;
  }
  else {
    puVar6 = (undefined8 *)0xd000000000000014;
    FUN_100457f68(0xd000000000000014,0x80000001005aa3d0,0xbd);
LAB_10042e4e4:
    puVar4 = puVar6;
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar4,0,0);
    *puVar4 = puVar6;
  }
  _swift_willThrow();
LAB_10042e518:
  _swift_unknownObjectRelease(puVar5);
  return;
}

