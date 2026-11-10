// rea decompile_all
// name: FUN_10039d850
// address: 0x10039d850
// body: available
// range: 0x10039d850-0x10039e1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039d850(undefined8 param_1,long param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  UnsafeBufferPointer<__int8> UVar6;
  undefined8 *puVar7;
  _StringGuts _Var8;
  undefined *extraout_x8;
  undefined8 *puVar9;
  undefined *extraout_x8_00;
  undefined *extraout_x8_01;
  long lVar10;
  char *pcVar11;
  undefined8 extraout_x12;
  undefined8 extraout_x12_00;
  undefined8 extraout_x12_01;
  UnsafeMutableBufferPointer<__int8> UVar12;
  long unaff_x21;
  long lVar13;
  long lVar14;
  _StringGuts _Var15;
  UTF8View UVar16;
  undefined *puVar17;
  undefined8 uVar18;
  undefined1 auStack_180 [16];
  undefined *local_170;
  undefined *puStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  long local_148;
  undefined *local_140;
  undefined *puStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  byte local_100;
  undefined *local_f0;
  undefined *puStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  byte local_b0;
  undefined *local_a8;
  undefined *puStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  lVar14 = *(long *)(param_2 + 0x10);
  if (lVar14 != 0) {
    local_148 = param_2;
    _swift_bridgeObjectRetain(param_2);
    lVar13 = 0;
    do {
      puVar9 = (undefined8 *)(param_2 + 0x20 + lVar13 * 0x48);
      puVar17 = (undefined *)puVar9[1];
      UVar16.unknown = (undefined *)*puVar9;
      uVar18 = puVar9[3];
      uVar2 = puVar9[2];
      uStack_c8 = puVar9[5];
      local_d0 = puVar9[4];
      uStack_b8 = puVar9[7];
      uStack_c0 = puVar9[6];
      local_b0 = *(byte *)(puVar9 + 8);
      puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
      local_f0 = UVar16.unknown;
      puStack_e8 = puVar17;
      local_e0 = uVar2;
      uStack_d8 = uVar18;
      if (local_b0 < 4) {
        if (local_b0 < 2) {
          if (local_b0 == 0) {
            uStack_80 = puVar9[5];
            local_88 = puVar9[4];
            uStack_70 = puVar9[7];
            uStack_78 = puVar9[6];
            local_a8 = UVar16.unknown;
            puStack_a0 = puVar17;
            local_98 = uVar2;
            uStack_90 = uVar18;
            FUN_10033aa7c(&local_f0,FUN_1003415b4);
            FUN_10033aa7c(&local_f0,FUN_1003415b4);
            FUN_10033aa7c(&local_f0,FUN_1003415b4);
            FUN_10039e458(0,2,1,param_1,&local_a8);
            if (unaff_x21 != 0) {
              FUN_10033aa7c(&local_f0,FUN_100341668);
              FUN_10033aa7c(&local_f0,FUN_100341668);
              goto LAB_10039e168;
            }
            FUN_10033aa7c(&local_f0,FUN_100341668);
            FUN_10033aa7c(&local_f0,FUN_100341668);
            uStack_118 = uStack_c8;
            local_120 = local_d0;
            uStack_108 = uStack_b8;
            local_110 = uStack_c0;
            local_100 = local_b0;
            uStack_128 = uStack_d8;
            local_130 = local_e0;
            puStack_138 = puStack_e8;
            local_140 = local_f0;
            FUN_10026ac50(&local_140);
            goto LAB_10039d930;
          }
          if (((ulong)puVar17 >> 0x3c & 1) == 0) {
            if (((ulong)puVar17 >> 0x3d & 1) == 0) {
              _Var15.unknown = (undefined *)((ulong)UVar16.unknown & 0xffffffffffff);
            }
            else {
              _Var15.unknown = (undefined *)((ulong)puVar17 >> 0x38 & 0xf);
            }
          }
          else {
            _Var15.unknown = (undefined *)Swift::String::UTF8View::_foreignCount(UVar16);
            puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
          }
          PTR___swiftEmptyArrayStorage_1007028e8 = puVar4;
          if (_Var15.unknown != (undefined *)0x0) {
            if ((long)_Var15.unknown < 1) {
              if (((ulong)puVar17 >> 0x3c & 1) != 0) goto LAB_10039dd58;
LAB_10039dcd0:
              if (((ulong)puVar17 >> 0x3d & 1) == 0) {
                if (((ulong)UVar16.unknown >> 0x3c & 1) == 0) {
                  UVar6 = Swift::_StringObject::get_sharedUTF8((_StringObject)UVar16.unknown);
                  UVar12.unknown = puVar17;
                }
                else {
                  UVar6.unknown = (undefined *)(((ulong)puVar17 & 0xfffffffffffffff) + 0x20);
                  UVar12.unknown = (undefined *)((ulong)UVar16.unknown & 0xffffffffffff);
                }
                if ((long)_Var15.unknown < (long)UVar12.unknown) {
LAB_10039e0a0:
                    /* WARNING: Does not return */
                  pcVar1 = (code *)SoftwareBreakpoint(1,0x10039e0a4);
                  (*pcVar1)();
                }
              }
              else {
                UVar12.unknown = (undefined *)((ulong)puVar17 >> 0x38 & 0xf);
                puStack_138 = (undefined *)((ulong)puVar17 & 0xffffffffffffff);
                local_140 = UVar16.unknown;
                if ((long)_Var15.unknown < (long)UVar12.unknown) goto LAB_10039e0a0;
                UVar6.unknown = (undefined *)&local_140;
              }
              _memcpy(puVar4 + 0x20,UVar6.unknown,(size_t)UVar12.unknown);
            }
            else {
              puVar4 = &DAT_100773f18;
              FUN_1001be828();
              _swift_allocObject();
              puVar5 = puVar4;
              _malloc_size();
              *(undefined **)(puVar4 + 0x10) = _Var15.unknown;
              *(long *)(puVar4 + 0x18) = (long)puVar5 * 2 + -0x40;
              if (((ulong)puVar17 >> 0x3c & 1) == 0) goto LAB_10039dcd0;
LAB_10039dd58:
              UVar12.unknown = puVar4 + 0x20;
              _Var8.unknown = _Var15.unknown;
              Swift::_StringGuts::__foreignCopyUTF8(UVar12,_Var15);
              if (((ulong)_Var8.unknown & 1) != 0) goto LAB_10039e0a0;
            }
            if (UVar12.unknown != _Var15.unknown) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(1,0x10039e1c0);
              (*pcVar1)();
            }
          }
          lVar10 = *(long *)(puVar4 + 0x10);
          if (lVar10 != 0) {
            if ((char)puVar4[0x20] < '\0') goto LAB_10039e0b4;
            if (lVar10 != 1) {
              if ((char)puVar4[0x21] < '\0') goto LAB_10039e0b4;
              if (lVar10 != 2) {
                if ((char)puVar4[0x22] < '\0') goto LAB_10039e0b4;
                lVar10 = lVar10 + -3;
                if (lVar10 != 0) {
                  pcVar11 = puVar4 + 0x23;
                  do {
                    if (lVar10 == 0) {
                    /* WARNING: Does not return */
                      pcVar1 = (code *)SoftwareBreakpoint(1,0x10039e1b4);
                      (*pcVar1)();
                    }
                    if (*pcVar11 < '\0') goto LAB_10039e0b4;
                    pcVar11 = pcVar11 + 1;
                    lVar10 = lVar10 + -1;
                  } while (lVar10 != 0);
                }
              }
            }
          }
          (*(code *)PTR____chkstk_darwin_1006fe2d8)();
          local_160 = 0;
          local_170 = puVar4;
          puStack_168 = extraout_x8_01;
          uStack_158 = extraout_x12_01;
          FUN_10033aa7c(&local_f0,FUN_1003415b4);
          uVar2 = 1;
        }
        else {
          if (local_b0 != 2) goto LAB_10039db14;
          if (((ulong)puVar17 >> 0x3c & 1) == 0) {
            if (((ulong)puVar17 >> 0x3d & 1) == 0) {
              _Var15.unknown = (undefined *)((ulong)UVar16.unknown & 0xffffffffffff);
            }
            else {
              _Var15.unknown = (undefined *)((ulong)puVar17 >> 0x38 & 0xf);
            }
          }
          else {
            _Var15.unknown = (undefined *)Swift::String::UTF8View::_foreignCount(UVar16);
            puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
          }
          PTR___swiftEmptyArrayStorage_1007028e8 = puVar4;
          if (_Var15.unknown != (undefined *)0x0) {
            if ((long)_Var15.unknown < 1) {
              if (((ulong)puVar17 >> 0x3c & 1) != 0) goto LAB_10039dd2c;
LAB_10039dc6c:
              if (((ulong)puVar17 >> 0x3d & 1) == 0) {
                if (((ulong)UVar16.unknown >> 0x3c & 1) == 0) {
                  UVar6 = Swift::_StringObject::get_sharedUTF8((_StringObject)UVar16.unknown);
                  UVar12.unknown = puVar17;
                }
                else {
                  UVar6.unknown = (undefined *)(((ulong)puVar17 & 0xfffffffffffffff) + 0x20);
                  UVar12.unknown = (undefined *)((ulong)UVar16.unknown & 0xffffffffffff);
                }
                if ((long)_Var15.unknown < (long)UVar12.unknown) {
LAB_10039e1c4:
                    /* WARNING: Does not return */
                  pcVar1 = (code *)SoftwareBreakpoint(1,0x10039e1c8);
                  (*pcVar1)();
                }
              }
              else {
                UVar12.unknown = (undefined *)((ulong)puVar17 >> 0x38 & 0xf);
                puStack_138 = (undefined *)((ulong)puVar17 & 0xffffffffffffff);
                local_140 = UVar16.unknown;
                if ((long)_Var15.unknown < (long)UVar12.unknown) goto LAB_10039e1c4;
                UVar6.unknown = (undefined *)&local_140;
              }
              _memcpy(puVar4 + 0x20,UVar6.unknown,(size_t)UVar12.unknown);
            }
            else {
              puVar4 = &DAT_100773f18;
              FUN_1001be828();
              _swift_allocObject();
              puVar5 = puVar4;
              _malloc_size();
              *(undefined **)(puVar4 + 0x10) = _Var15.unknown;
              *(long *)(puVar4 + 0x18) = (long)puVar5 * 2 + -0x40;
              if (((ulong)puVar17 >> 0x3c & 1) == 0) goto LAB_10039dc6c;
LAB_10039dd2c:
              UVar12.unknown = puVar4 + 0x20;
              _Var8.unknown = _Var15.unknown;
              Swift::_StringGuts::__foreignCopyUTF8(UVar12,_Var15);
              if (((ulong)_Var8.unknown & 1) != 0) goto LAB_10039e1c4;
            }
            if (UVar12.unknown != _Var15.unknown) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(1,0x10039e1bc);
              (*pcVar1)();
            }
          }
          lVar10 = *(long *)(puVar4 + 0x10);
          if (lVar10 != 0) {
            if ((char)puVar4[0x20] < '\0') goto LAB_10039e0b4;
            if (lVar10 != 1) {
              if ((char)puVar4[0x21] < '\0') goto LAB_10039e0b4;
              if (lVar10 != 2) {
                if ((char)puVar4[0x22] < '\0') goto LAB_10039e0b4;
                lVar10 = lVar10 + -3;
                if (lVar10 != 0) {
                  pcVar11 = puVar4 + 0x23;
                  do {
                    if (lVar10 == 0) {
                    /* WARNING: Does not return */
                      pcVar1 = (code *)SoftwareBreakpoint(1,0x10039e1b0);
                      (*pcVar1)();
                    }
                    if (*pcVar11 < '\0') goto LAB_10039e0b4;
                    pcVar11 = pcVar11 + 1;
                    lVar10 = lVar10 + -1;
                  } while (lVar10 != 0);
                }
              }
            }
          }
          (*(code *)PTR____chkstk_darwin_1006fe2d8)();
          local_160 = 0;
          local_170 = puVar4;
          puStack_168 = extraout_x8_00;
          uStack_158 = extraout_x12_00;
          FUN_10033aa7c(&local_f0,FUN_1003415b4);
          uVar2 = 2;
        }
LAB_10039d900:
        FUN_10033af88(uVar2,2,0,param_1,FUN_10039819c,auStack_180);
        _swift_release(puVar4);
        FUN_10033aa7c(&local_f0,FUN_100341668);
      }
      else if (local_b0 < 6) {
        if (local_b0 == 4) {
          FUN_10033aa7c(&local_f0,FUN_1003415b4);
          FUN_10033aa7c(&local_f0,FUN_1003415b4);
          FUN_100374c84(4,2,1,param_1,UVar16.unknown);
          FUN_10033aa7c(&local_f0,FUN_100341668);
          if (unaff_x21 != 0) {
LAB_10039e168:
            _swift_bridgeObjectRelease(local_148);
            goto LAB_10039e174;
          }
        }
        else {
LAB_10039db14:
          FUN_10033aa7c(&local_f0,FUN_1003415b4);
          FUN_10039e364(UVar16.unknown,puVar17,uVar2,uVar18);
        }
        FUN_10033aa7c(&local_f0,FUN_100341668);
      }
      else {
        if (local_b0 == 6) {
          if (((ulong)puVar17 >> 0x3c & 1) == 0) {
            if (((ulong)puVar17 >> 0x3d & 1) == 0) {
              _Var15.unknown = (undefined *)((ulong)UVar16.unknown & 0xffffffffffff);
            }
            else {
              _Var15.unknown = (undefined *)((ulong)puVar17 >> 0x38 & 0xf);
            }
          }
          else {
            _Var15.unknown = (undefined *)Swift::String::UTF8View::_foreignCount(UVar16);
            puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
          }
          PTR___swiftEmptyArrayStorage_1007028e8 = puVar4;
          if (_Var15.unknown != (undefined *)0x0) {
            if ((long)_Var15.unknown < 1) {
              if (((ulong)puVar17 >> 0x3c & 1) != 0) goto LAB_10039dd00;
LAB_10039dc08:
              if (((ulong)puVar17 >> 0x3d & 1) == 0) {
                if (((ulong)UVar16.unknown >> 0x3c & 1) == 0) {
                  UVar6 = Swift::_StringObject::get_sharedUTF8((_StringObject)UVar16.unknown);
                  UVar12.unknown = puVar17;
                }
                else {
                  UVar6.unknown = (undefined *)(((ulong)puVar17 & 0xfffffffffffffff) + 0x20);
                  UVar12.unknown = (undefined *)((ulong)UVar16.unknown & 0xffffffffffff);
                }
                if ((long)_Var15.unknown < (long)UVar12.unknown) {
LAB_10039e1c0:
                    /* WARNING: Does not return */
                  pcVar1 = (code *)SoftwareBreakpoint(1,0x10039e1c4);
                  (*pcVar1)();
                }
              }
              else {
                UVar12.unknown = (undefined *)((ulong)puVar17 >> 0x38 & 0xf);
                puStack_138 = (undefined *)((ulong)puVar17 & 0xffffffffffffff);
                local_140 = UVar16.unknown;
                if ((long)_Var15.unknown < (long)UVar12.unknown) goto LAB_10039e1c0;
                UVar6.unknown = (undefined *)&local_140;
              }
              _memcpy(puVar4 + 0x20,UVar6.unknown,(size_t)UVar12.unknown);
            }
            else {
              puVar4 = &DAT_100773f18;
              FUN_1001be828();
              _swift_allocObject();
              puVar5 = puVar4;
              _malloc_size();
              *(undefined **)(puVar4 + 0x10) = _Var15.unknown;
              *(long *)(puVar4 + 0x18) = (long)puVar5 * 2 + -0x40;
              if (((ulong)puVar17 >> 0x3c & 1) == 0) goto LAB_10039dc08;
LAB_10039dd00:
              UVar12.unknown = puVar4 + 0x20;
              _Var8.unknown = _Var15.unknown;
              Swift::_StringGuts::__foreignCopyUTF8(UVar12,_Var15);
              if (((ulong)_Var8.unknown & 1) != 0) goto LAB_10039e1c0;
            }
            if (UVar12.unknown != _Var15.unknown) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(1,0x10039e1b8);
              (*pcVar1)();
            }
          }
          lVar10 = *(long *)(puVar4 + 0x10);
          if (lVar10 != 0) {
            if ((char)puVar4[0x20] < '\0') {
LAB_10039e0b4:
              puVar7 = (undefined8 *)0xd00000000000001f;
              FUN_100457d0c(0xd00000000000001f,0x80000001005bf880,0xd00000000000001b,
                            0x80000001005bf220,0x169);
              puVar9 = puVar7;
              FUN_1003333f4();
              _swift_allocError(&DAT_10073b0e8,puVar9,0,0);
              *puVar9 = puVar7;
              _swift_willThrow();
              FUN_10033aa7c(&local_f0,FUN_1003415b4);
              _swift_bridgeObjectRelease(local_148);
              _swift_release(puVar4);
LAB_10039e174:
              FUN_10033aa7c(&local_f0,FUN_100341668);
              return;
            }
            if (lVar10 != 1) {
              if ((char)puVar4[0x21] < '\0') goto LAB_10039e0b4;
              if (lVar10 != 2) {
                if ((char)puVar4[0x22] < '\0') goto LAB_10039e0b4;
                lVar10 = lVar10 + -3;
                if (lVar10 != 0) {
                  pcVar11 = puVar4 + 0x23;
                  do {
                    if (lVar10 == 0) {
                    /* WARNING: Does not return */
                      pcVar1 = (code *)SoftwareBreakpoint(1,0x10039e1ac);
                      (*pcVar1)();
                    }
                    if (*pcVar11 < '\0') goto LAB_10039e0b4;
                    pcVar11 = pcVar11 + 1;
                    lVar10 = lVar10 + -1;
                  } while (lVar10 != 0);
                }
              }
            }
          }
          (*(code *)PTR____chkstk_darwin_1006fe2d8)();
          local_160 = 0;
          local_170 = puVar4;
          puStack_168 = extraout_x8;
          uStack_158 = extraout_x12;
          FUN_10033aa7c(&local_f0,FUN_1003415b4);
          uVar2 = 6;
          goto LAB_10039d900;
        }
        if (local_b0 == 7) {
          (*(code *)PTR____chkstk_darwin_1006fe2d8)();
          uVar3 = 7;
          pcVar1 = FUN_10039819c;
        }
        else {
          (*(code *)PTR____chkstk_darwin_1006fe2d8)();
          uVar3 = 8;
          pcVar1 = FUN_10039fc78;
        }
        local_170 = UVar16.unknown;
        puStack_168 = puVar17;
        local_160 = uVar2;
        uStack_158 = uVar18;
        FUN_10033af88(uVar3,2,0,param_1,pcVar1);
      }
LAB_10039d930:
      lVar13 = lVar13 + 1;
    } while (lVar13 != lVar14);
    _swift_bridgeObjectRelease(local_148);
  }
  return;
}

