// rea decompile_all
// name: FUN_1003e032c
// address: 0x1003e032c
// body: available
// range: 0x1003e032c-0x1003e0d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003e032c(ulong param_1,UTF8View param_2,Index param_3,UTF8View param_4)

{
  ulong uVar1;
  undefined *puVar2;
  code *pcVar3;
  __uint8 _Var4;
  ulong uVar5;
  UTF8View UVar6;
  Index IVar7;
  Index IVar8;
  UnsafeBufferPointer<__int8> UVar9;
  Index IVar10;
  __int64 _Var11;
  UTF8View UVar12;
  undefined *puVar13;
  undefined *puVar14;
  uint uVar15;
  ulong uVar16;
  UTF8View UVar17;
  undefined *puVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined *puVar23;
  undefined *puVar24;
  undefined *puVar25;
  undefined *local_b8;
  ulong uStack_b0;
  ulong local_98;
  ulong local_90;
  ulong local_88;
  undefined *local_80;
  undefined *local_70;
  ulong uStack_68;
  
  uVar5 = 0;
  puVar13 = param_4.unknown;
  FUN_1003df3c8(0,param_1,param_2.unknown);
  if ((uVar5 & 1) != 0) {
    uVar5 = 1;
    FUN_1003df3c8(1,param_3._byteNumber,param_4.unknown);
    if ((uVar5 & 1) != 0) {
      if (((ulong)param_4.unknown >> 0x3c & 1) == 0) {
        uVar5 = param_3._byteNumber & 0xffffffffffff;
        if (((ulong)param_4.unknown & 0x2000000000000000) != 0) {
          uVar5 = (ulong)param_4.unknown >> 0x38 & 0xf;
        }
      }
      else {
        uVar5 = Swift::String::UTF8View::_foreignCount((UTF8View)param_3._byteNumber);
      }
      if (uVar5 == 0) {
        return 1;
      }
      UVar6.unknown = (undefined *)0xf;
      FUN_1003e0fd8();
      local_90 = 0xf;
      puVar14 = puVar13;
      FUN_1003e0fd8();
      _swift_bridgeObjectRetain(puVar14);
      if (local_90 >> 0xe == (ulong)param_3._byteNumber >> 0xe) {
        _swift_bridgeObjectRetain(puVar13);
      }
      else {
        _swift_bridgeObjectRetain(puVar14);
        _swift_bridgeObjectRetain(puVar13);
        IVar8 = Swift::Substring::UTF8View::index(param_3,(UTF8View)local_90);
        _Var4 = Swift::Substring::UTF8View::get_subscript(IVar8,(UTF8View)local_90);
        _swift_bridgeObjectRelease(puVar14);
        if (_Var4 == 0x2e) {
          IVar8._byteNumber = local_90;
          FUN_10008a550(local_90,param_3._byteNumber,param_4.unknown,puVar14);
          if (SBORROW8(IVar8._byteNumber,1)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e0d48);
            (*pcVar3)();
          }
          uVar5 = IVar8._byteNumber - 1U &
                  ((long)(IVar8._byteNumber - 1U) >> 0x3f ^ 0xffffffffffffffffU);
          _swift_bridgeObjectRetain(puVar14);
          IVar7._byteNumber = local_90;
          Swift::Substring::UTF8View::_index((Index)local_90,uVar5,param_3,(UTF8View)local_90);
          IVar8._byteNumber = param_3._byteNumber;
          if ((uVar5 & 1) == 0) {
            IVar8._byteNumber = IVar7._byteNumber;
          }
          if ((ulong)IVar8._byteNumber >> 0xe < local_90 >> 0xe) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e0d4c);
            (*pcVar3)();
          }
          FUN_100291794(local_90,IVar8._byteNumber,local_90,param_3._byteNumber,param_4.unknown,
                        puVar14);
          _swift_bridgeObjectRelease(puVar14);
          param_3._byteNumber = IVar8._byteNumber;
        }
      }
      _swift_bridgeObjectRetain(puVar14);
      _swift_bridgeObjectRetain(puVar13);
      puVar18 = puVar13;
      puVar24 = puVar14;
      do {
        _swift_bridgeObjectRetain(puVar18);
        uStack_b0 = 0x2e;
        UVar12.unknown = UVar6.unknown;
        FUN_1003dffc8(0x2e,UVar6.unknown,param_1,param_2.unknown,puVar18);
        local_88 = param_1;
        UVar17.unknown = param_4.unknown;
        puVar23 = puVar18;
        puVar25 = puVar24;
        local_98 = param_3._byteNumber;
        if (((ulong)UVar12.unknown & 1) == 0) {
          local_80 = (undefined *)Swift::Substring::UTF8View::index((Index)uStack_b0,UVar6);
          if (param_1 >> 0xe < (ulong)local_80 >> 0xe) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e0d40);
            (*pcVar3)();
          }
          FUN_100291794(local_80,param_1,UVar6.unknown,param_1,param_2.unknown,puVar18);
          if (uStack_b0 >> 0xe < (ulong)UVar6.unknown >> 0xe) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e0d44);
            (*pcVar3)();
          }
          FUN_100291794(UVar6.unknown,uStack_b0,UVar6.unknown,param_1,param_2.unknown,puVar18);
          puVar2 = puVar18;
          local_b8 = param_2.unknown;
        }
        else {
          _swift_bridgeObjectRelease(puVar18);
          local_b8 = (undefined *)0x0;
          uStack_b0 = 0;
          puVar2 = (undefined *)0x0;
          local_80 = UVar6.unknown;
          UVar6.unknown = (undefined *)0x0;
        }
        do {
          puVar18 = puVar2;
          IVar8._byteNumber = local_90;
          uVar5 = local_98;
          if (puVar25 == (undefined *)0x0) {
            if (puVar23 != (undefined *)0x0) {
              _swift_bridgeObjectRelease(0);
              _swift_bridgeObjectRelease(puVar14);
              _swift_bridgeObjectRelease(puVar13);
              _swift_bridgeObjectRelease(puVar23);
              _swift_bridgeObjectRelease(puVar18);
              return 1;
            }
            puVar24 = (undefined *)0x0;
LAB_1003e0cac:
            _swift_bridgeObjectRelease(puVar14);
            _swift_bridgeObjectRelease(puVar13);
            _swift_bridgeObjectRelease(puVar18);
            _swift_bridgeObjectRelease(puVar24);
            puVar24 = puVar25;
            if (puVar25 == (undefined *)0x0) {
              return 1;
            }
LAB_1003e0cd4:
            _swift_bridgeObjectRelease(puVar24);
            return 0;
          }
          uVar19 = local_90 >> 0xe;
          uVar16 = local_98 >> 0xe;
          uVar20 = (uint)((ulong)UVar17.unknown >> 0x3b) & 1;
          if (uVar16 == uVar19) {
            local_98 = 0;
            local_90 = 0;
            param_4.unknown = (undefined *)0x0;
            puVar24 = (undefined *)0x0;
            param_3._byteNumber = local_98;
            local_98 = uVar5;
          }
          else {
            uVar15 = uVar20;
            if (((ulong)puVar25 & 0x1000000000000000) == 0) {
              uVar15 = 1;
            }
            uVar22 = 4L << (ulong)uVar15;
            IVar7._byteNumber = local_98;
            if ((local_98 & 0xc) == uVar22) {
              FUN_100089fa0(local_98,UVar17.unknown,puVar25);
            }
            if ((ulong)IVar7._byteNumber < 0x4000) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e0d0c);
              (*pcVar3)();
            }
            if (((ulong)puVar25 >> 0x3c & 1) == 0) {
              param_3._byteNumber = (IVar7._byteNumber & 0xffffffffffff0000U) - 0xfffc;
            }
            else {
              uVar21 = (ulong)UVar17.unknown & 0xffffffffffff;
              if (((ulong)puVar25 & 0x2000000000000000) != 0) {
                uVar21 = (ulong)puVar25 >> 0x38 & 0xf;
              }
              if (uVar21 < (ulong)IVar7._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e0d60);
                (*pcVar3)();
              }
              param_3 = Swift::String::UTF8View::_foreignIndex(IVar7,UVar17);
            }
            uVar21 = param_3._byteNumber & 0xc;
            IVar7._byteNumber = param_3._byteNumber;
            if (uVar21 == uVar22) {
              FUN_100089fa0(param_3._byteNumber,UVar17.unknown,puVar25);
            }
            if (((ulong)IVar7._byteNumber >> 0xe < uVar19) ||
               (uVar16 <= (ulong)IVar7._byteNumber >> 0xe)) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e0d10);
              (*pcVar3)();
            }
            if (((ulong)puVar25 >> 0x3c & 1) == 0) {
              if (((ulong)puVar25 >> 0x3d & 1) == 0) {
                if (((ulong)UVar17.unknown >> 0x3c & 1) == 0) {
                  UVar9 = Swift::_StringObject::get_sharedUTF8(UVar17.unknown);
                }
                else {
                  UVar9.unknown = (undefined *)(((ulong)puVar25 & 0xfffffffffffffff) + 0x20);
                }
                _Var4 = UVar9.unknown[(ulong)IVar7._byteNumber >> 0x10];
              }
              else {
                local_70 = UVar17.unknown;
                uStack_68 = (ulong)puVar25 & 0xffffffffffffff;
                _Var4 = *(__uint8 *)((long)&local_70 + ((ulong)IVar7._byteNumber >> 0x10));
              }
            }
            else {
              _Var4 = Swift::String::UTF8View::_foreignSubscript(IVar7,UVar17);
            }
            if (_Var4 == 0x2e) {
LAB_1003e06c0:
              IVar8._byteNumber = param_3._byteNumber;
              if (uVar21 == uVar22) {
                FUN_100089fa0(param_3._byteNumber,UVar17.unknown,puVar25);
              }
              if (((ulong)puVar25 >> 0x3c & 1) == 0) {
                IVar8._byteNumber = (IVar8._byteNumber & 0xffffffffffff0000U) + 0x10004;
              }
              else {
                uVar5 = (ulong)UVar17.unknown & 0xffffffffffff;
                if (((ulong)puVar25 & 0x2000000000000000) != 0) {
                  uVar5 = (ulong)puVar25 >> 0x38 & 0xf;
                }
                if (uVar5 <= (ulong)IVar8._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e0d3c);
                  (*pcVar3)();
                }
                IVar8 = Swift::String::UTF8View::_foreignIndex(IVar8,UVar17);
              }
              uVar5 = (ulong)IVar8._byteNumber >> 0xe;
              if (uVar16 < uVar5) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e0d14);
                (*pcVar3)();
              }
              if ((local_98 & 0xc) == uVar22) {
                FUN_100089fa0(local_98,UVar17.unknown,puVar25);
              }
              if ((IVar8._byteNumber & 0xcU) == uVar22) {
                FUN_100089fa0(IVar8._byteNumber,UVar17.unknown,puVar25);
                uVar5 = (ulong)IVar8._byteNumber >> 0xe;
              }
              if (((uVar16 < local_98 >> 0xe) || (uVar5 < uVar19)) || (local_98 >> 0xe < uVar5)) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e0d18);
                (*pcVar3)();
              }
              if ((ulong)param_3._byteNumber >> 0xe < uVar19) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e0d1c);
                (*pcVar3)();
              }
              if (uVar21 == uVar22) {
                FUN_100089fa0(param_3._byteNumber,UVar17.unknown,puVar25);
              }
              uVar5 = uVar19;
              if ((local_90 & 0xc) == uVar22) {
                FUN_100089fa0(local_90,UVar17.unknown,puVar25);
                uVar5 = local_90 >> 0xe;
              }
              if (((uVar16 < (ulong)param_3._byteNumber >> 0xe) || (uVar5 < uVar19)) ||
                 ((ulong)param_3._byteNumber >> 0xe < uVar5)) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e0d20);
                (*pcVar3)();
              }
              _swift_bridgeObjectRetain(puVar25);
              param_4.unknown = UVar17.unknown;
              puVar24 = puVar25;
            }
            else {
              if (uVar19 != (ulong)param_3._byteNumber >> 0xe) {
                uVar1 = (ulong)UVar17.unknown & 0xffffffffffff;
                if (((ulong)puVar25 & 0x2000000000000000) != 0) {
                  uVar1 = (ulong)puVar25 >> 0x38 & 0xf;
                }
                do {
                  if ((param_3._byteNumber & 0xcU) == uVar22) {
                    FUN_100089fa0(param_3._byteNumber,UVar17.unknown,puVar25);
                  }
                  if ((ulong)param_3._byteNumber < 0x4000) {
                    /* WARNING: Does not return */
                    pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e0d00);
                    (*pcVar3)();
                  }
                  if (((ulong)puVar25 >> 0x3c & 1) == 0) {
                    param_3._byteNumber = (param_3._byteNumber & 0xffffffffffff0000U) - 0xfffc;
                  }
                  else {
                    if (uVar1 < (ulong)param_3._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
                      pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e0d08);
                      (*pcVar3)();
                    }
                    param_3 = Swift::String::UTF8View::_foreignIndex(param_3,UVar17);
                  }
                  uVar21 = param_3._byteNumber & 0xc;
                  IVar7._byteNumber = param_3._byteNumber;
                  if (uVar21 == uVar22) {
                    FUN_100089fa0(param_3._byteNumber,UVar17.unknown,puVar25);
                  }
                  if (((ulong)IVar7._byteNumber >> 0xe < uVar19) ||
                     (uVar16 <= (ulong)IVar7._byteNumber >> 0xe)) {
                    /* WARNING: Does not return */
                    pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e0d04);
                    (*pcVar3)();
                  }
                  if (((ulong)puVar25 >> 0x3c & 1) == 0) {
                    if (((ulong)puVar25 >> 0x3d & 1) == 0) {
                      UVar9.unknown = (undefined *)(((ulong)puVar25 & 0xfffffffffffffff) + 0x20);
                      if (((ulong)UVar17.unknown >> 0x3c & 1) == 0) {
                        UVar9 = Swift::_StringObject::get_sharedUTF8(UVar17.unknown);
                      }
                      _Var4 = UVar9.unknown[(ulong)IVar7._byteNumber >> 0x10];
                    }
                    else {
                      local_70 = UVar17.unknown;
                      uStack_68 = (ulong)puVar25 & 0xffffffffffffff;
                      _Var4 = *(__uint8 *)((long)&local_70 + ((ulong)IVar7._byteNumber >> 0x10));
                    }
                  }
                  else {
                    _Var4 = Swift::String::UTF8View::_foreignSubscript(IVar7,UVar17);
                  }
                  if (_Var4 == 0x2e) goto LAB_1003e06c0;
                } while (uVar19 != (ulong)param_3._byteNumber >> 0xe);
              }
              local_98 = 0;
              local_90 = 0;
              param_4.unknown = (undefined *)0x0;
              puVar24 = (undefined *)0x0;
              param_3._byteNumber = local_98;
              local_98 = uVar5;
            }
          }
          if (puVar23 == (undefined *)0x0) goto LAB_1003e0cac;
          uVar15 = (uint)((ulong)param_2.unknown >> 0x3b) & 1;
          if (((ulong)puVar23 & 0x1000000000000000) == 0) {
            uVar15 = 1;
          }
          IVar7._byteNumber = (__int64)local_80;
          if (((ulong)local_80 & 0xc) == 4L << (ulong)uVar15) {
            FUN_100089fa0(local_80,param_2.unknown,puVar23);
          }
          IVar10._byteNumber = local_88;
          if ((local_88 & 0xc) == 4L << (ulong)uVar15) {
            FUN_100089fa0(local_88,param_2.unknown,puVar23);
            if (((ulong)puVar23 >> 0x3c & 1) == 0) goto LAB_1003e096c;
LAB_1003e0a4c:
            uVar5 = (ulong)param_2.unknown & 0xffffffffffff;
            if (((ulong)puVar23 & 0x2000000000000000) != 0) {
              uVar5 = (ulong)puVar23 >> 0x38 & 0xf;
            }
            if (uVar5 < (ulong)IVar7._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e0d50);
              (*pcVar3)();
            }
            if (uVar5 < (ulong)IVar10._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e0d54);
              (*pcVar3)();
            }
            _Var11 = Swift::String::UTF8View::_foreignDistance(IVar7,IVar10,param_2);
            if (_Var11 != 0) goto LAB_1003e0978;
LAB_1003e0c30:
            _swift_bridgeObjectRelease(puVar14);
            _swift_bridgeObjectRelease(puVar13);
            _swift_bridgeObjectRelease(puVar23);
            _swift_bridgeObjectRelease(puVar25);
LAB_1003e0c9c:
            _swift_bridgeObjectRelease(puVar18);
            goto LAB_1003e0cd4;
          }
          if (((ulong)puVar23 >> 0x3c & 1) != 0) goto LAB_1003e0a4c;
LAB_1003e096c:
          if ((ulong)IVar10._byteNumber >> 0x10 == (ulong)IVar7._byteNumber >> 0x10)
          goto LAB_1003e0c30;
LAB_1003e0978:
          if (((ulong)puVar25 & 0x1000000000000000) == 0) {
            uVar20 = 1;
          }
          IVar7._byteNumber = IVar8._byteNumber;
          if ((IVar8._byteNumber & 0xcU) == 4L << uVar20) {
            FUN_100089fa0(IVar8._byteNumber,UVar17.unknown,puVar25);
          }
          IVar10._byteNumber = local_98;
          if ((local_98 & 0xc) == 4L << uVar20) {
            FUN_100089fa0(local_98,UVar17.unknown,puVar25);
            if (((ulong)puVar25 >> 0x3c & 1) == 0) goto LAB_1003e09b0;
LAB_1003e0ab4:
            uVar5 = (ulong)UVar17.unknown & 0xffffffffffff;
            if (((ulong)puVar25 & 0x2000000000000000) != 0) {
              uVar5 = (ulong)puVar25 >> 0x38 & 0xf;
            }
            if (uVar5 < (ulong)IVar7._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e0d58);
              (*pcVar3)();
            }
            if (uVar5 < (ulong)IVar10._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e0d5c);
              (*pcVar3)();
            }
            _Var11 = Swift::String::UTF8View::_foreignDistance(IVar7,IVar10,UVar17);
            if (_Var11 == 0) {
LAB_1003e0c58:
              _swift_bridgeObjectRelease(puVar14);
              _swift_bridgeObjectRelease(puVar13);
              _swift_bridgeObjectRelease(puVar23);
              _swift_bridgeObjectRelease(puVar25);
              _swift_bridgeObjectRelease(puVar18);
              if (puVar24 == (undefined *)0x0) {
                return 1;
              }
              goto LAB_1003e0cd4;
            }
          }
          else {
            if (((ulong)puVar25 >> 0x3c & 1) != 0) goto LAB_1003e0ab4;
LAB_1003e09b0:
            if ((ulong)IVar10._byteNumber >> 0x10 == (ulong)IVar7._byteNumber >> 0x10)
            goto LAB_1003e0c58;
          }
          FUN_1003df9d4(IVar8._byteNumber,local_98,UVar17.unknown,puVar25,local_80,local_88,
                        param_2.unknown,puVar23);
          _swift_bridgeObjectRelease(puVar23);
          _swift_bridgeObjectRelease(puVar25);
          if ((IVar8._byteNumber & 1U) == 0) {
            _swift_bridgeObjectRelease(puVar14);
            _swift_bridgeObjectRelease(puVar13);
            goto LAB_1003e0c9c;
          }
          local_88 = uStack_b0;
          puVar2 = (undefined *)0x0;
          UVar17.unknown = param_4.unknown;
          param_1 = uStack_b0;
          param_2.unknown = local_b8;
          puVar23 = (undefined *)0x0;
          puVar25 = puVar24;
          local_98 = param_3._byteNumber;
          local_80 = UVar6.unknown;
        } while (puVar18 == (undefined *)0x0);
      } while( true );
    }
  }
  return 0;
}

