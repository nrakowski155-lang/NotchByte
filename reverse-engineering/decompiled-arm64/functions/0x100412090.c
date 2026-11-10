// rea decompile_all
// name: FUN_100412090
// address: 0x100412090
// body: available
// range: 0x100412090-0x10041247b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100412090(undefined8 *param_1,ulong *param_2,long param_3,UTF8View param_4,Index param_5,
                  UTF8View param_6,ulong param_7)

{
  ulong uVar1;
  code *pcVar2;
  bool bVar3;
  __uint8 _Var4;
  UnsafeBufferPointer<__int8> UVar5;
  Index IVar6;
  UTF8View UVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  UTF8View UVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined *local_70;
  ulong uStack_68;
  
  if (param_2 == (ulong *)0x0) {
    param_3 = 0;
  }
  else if (param_3 != 0) {
    if (param_3 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100412478);
      (*pcVar2)();
    }
    lVar8 = 0;
    uVar9 = param_7;
    lVar11 = 1;
    UVar13.unknown = param_6.unknown;
    uVar14 = param_5._byteNumber;
    UVar7.unknown = param_4.unknown;
    while (param_6.unknown = UVar13.unknown, uVar9 != 0) {
      uVar12 = (ulong)UVar7.unknown >> 0xe;
      uVar16 = uVar14 >> 0xe;
      if (uVar16 == uVar12) {
        param_5._byteNumber = 0;
        param_6.unknown = (undefined *)0x0;
        param_7 = 0;
        param_4.unknown = (undefined *)0x0;
      }
      else {
        uVar10 = (uint)((ulong)UVar13.unknown >> 0x3b) & 1;
        if ((uVar9 & 0x1000000000000000) == 0) {
          uVar10 = 1;
        }
        uVar17 = 4L << (ulong)uVar10;
        IVar6._byteNumber = uVar14;
        if ((uVar14 & 0xc) == uVar17) {
          FUN_100089fa0(uVar14,UVar13.unknown,uVar9);
        }
        if ((ulong)IVar6._byteNumber < 0x4000) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100412468);
          (*pcVar2)();
        }
        if ((uVar9 >> 0x3c & 1) == 0) {
          param_5._byteNumber = (IVar6._byteNumber & 0xffffffffffff0000U) - 0xfffc;
        }
        else {
          uVar1 = (ulong)UVar13.unknown & 0xffffffffffff;
          if ((uVar9 & 0x2000000000000000) != 0) {
            uVar1 = uVar9 >> 0x38 & 0xf;
          }
          if (uVar1 < (ulong)IVar6._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10041247c);
            (*pcVar2)();
          }
          param_5 = Swift::String::UTF8View::_foreignIndex(IVar6,UVar13);
        }
        _swift_bridgeObjectRetain(uVar9);
        _Var4 = Swift::Substring::UTF8View::get_subscript(param_5,UVar7);
        if (_Var4 == 0x2e) {
          uVar15 = param_5._byteNumber & 0xc;
LAB_100412180:
          IVar6._byteNumber = param_5._byteNumber;
          if (uVar15 == uVar17) {
            FUN_100089fa0(param_5._byteNumber,UVar13.unknown,uVar9);
            if ((uVar9 >> 0x3c & 1) == 0) goto LAB_100412190;
LAB_10041235c:
            uVar17 = (ulong)UVar13.unknown & 0xffffffffffff;
            if ((uVar9 & 0x2000000000000000) != 0) {
              uVar17 = uVar9 >> 0x38 & 0xf;
            }
            if (uVar17 <= (ulong)IVar6._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x100412474);
              (*pcVar2)();
            }
            IVar6 = Swift::String::UTF8View::_foreignIndex(IVar6,UVar13);
          }
          else {
            if ((uVar9 >> 0x3c & 1) != 0) goto LAB_10041235c;
LAB_100412190:
            IVar6._byteNumber = (IVar6._byteNumber & 0xffffffffffff0000U) + 0x10004;
          }
          if (uVar16 < (ulong)IVar6._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10041246c);
            (*pcVar2)();
          }
          uVar16 = uVar14;
          FUN_100291794(IVar6._byteNumber,uVar14,UVar7.unknown,uVar14,UVar13.unknown,uVar9);
          if ((ulong)param_5._byteNumber >> 0xe < uVar12) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100412470);
            (*pcVar2)();
          }
          FUN_100291794(UVar7.unknown,param_5._byteNumber,UVar7.unknown,uVar14,UVar13.unknown,uVar9)
          ;
          param_7 = uVar9;
          param_4.unknown = UVar7.unknown;
          UVar7.unknown = (undefined *)IVar6._byteNumber;
          uVar14 = uVar16;
        }
        else {
          if (uVar12 != (ulong)param_5._byteNumber >> 0xe) {
            uVar1 = (ulong)UVar13.unknown & 0xffffffffffff;
            if ((uVar9 & 0x2000000000000000) != 0) {
              uVar1 = uVar9 >> 0x38 & 0xf;
            }
            do {
              if ((param_5._byteNumber & 0xcU) == uVar17) {
                FUN_100089fa0(param_5._byteNumber,UVar13.unknown,uVar9);
              }
              if ((ulong)param_5._byteNumber < 0x4000) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1,0x10041245c);
                (*pcVar2)();
              }
              if ((uVar9 >> 0x3c & 1) == 0) {
                param_5._byteNumber = (param_5._byteNumber & 0xffffffffffff0000U) - 0xfffc;
              }
              else {
                if (uVar1 < (ulong)param_5._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x100412464);
                  (*pcVar2)();
                }
                param_5 = Swift::String::UTF8View::_foreignIndex(param_5,UVar13);
              }
              uVar15 = param_5._byteNumber & 0xc;
              IVar6._byteNumber = param_5._byteNumber;
              if (uVar15 == uVar17) {
                FUN_100089fa0(param_5._byteNumber,UVar13.unknown,uVar9);
              }
              if (((ulong)IVar6._byteNumber >> 0xe < uVar12) ||
                 (uVar16 <= (ulong)IVar6._byteNumber >> 0xe)) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1,0x100412460);
                (*pcVar2)();
              }
              if ((uVar9 >> 0x3c & 1) == 0) {
                if ((uVar9 >> 0x3d & 1) == 0) {
                  UVar5.unknown = (undefined *)((uVar9 & 0xfffffffffffffff) + 0x20);
                  if (((ulong)UVar13.unknown >> 0x3c & 1) == 0) {
                    UVar5 = Swift::_StringObject::get_sharedUTF8(UVar13.unknown);
                  }
                  _Var4 = UVar5.unknown[(ulong)IVar6._byteNumber >> 0x10];
                }
                else {
                  local_70 = UVar13.unknown;
                  uStack_68 = uVar9 & 0xffffffffffffff;
                  _Var4 = *(__uint8 *)((long)&local_70 + ((ulong)IVar6._byteNumber >> 0x10));
                }
              }
              else {
                _Var4 = Swift::String::UTF8View::_foreignSubscript(IVar6,UVar13);
              }
              if (_Var4 == 0x2e) goto LAB_100412180;
            } while (uVar12 != (ulong)param_5._byteNumber >> 0xe);
          }
          _swift_bridgeObjectRelease(uVar9);
          param_6.unknown = (undefined *)0x0;
          param_7 = 0;
          param_4.unknown = (undefined *)0x0;
          param_5._byteNumber = 0;
        }
      }
      *param_2 = (ulong)UVar7.unknown;
      param_2[1] = uVar14;
      param_2[2] = (ulong)UVar13.unknown;
      param_2[3] = uVar9;
      if (lVar11 == param_3) goto LAB_10041242c;
      param_2 = param_2 + 4;
      bVar3 = SCARRY8(lVar11,1);
      lVar8 = lVar11;
      uVar9 = param_7;
      lVar11 = lVar11 + 1;
      UVar13.unknown = param_6.unknown;
      uVar14 = param_5._byteNumber;
      UVar7.unknown = param_4.unknown;
      if (bVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100412410);
        (*pcVar2)();
      }
    }
    param_7 = 0;
    param_3 = lVar8;
    param_5._byteNumber = uVar14;
    param_4.unknown = UVar7.unknown;
  }
LAB_10041242c:
  *param_1 = param_4.unknown;
  param_1[1] = param_5._byteNumber;
  param_1[2] = param_6.unknown;
  param_1[3] = param_7;
  return param_3;
}

