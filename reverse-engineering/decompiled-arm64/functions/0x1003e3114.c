// rea decompile_all
// name: FUN_1003e3114
// address: 0x1003e3114
// body: available
// range: 0x1003e3114-0x1003e36cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003e3114(UTF8View param_1,ulong param_2,UTF8View param_3,ulong param_4)

{
  undefined *puVar1;
  code *pcVar2;
  bool bVar3;
  __uint8 _Var4;
  undefined *puVar5;
  UnsafeBufferPointer<__int8> UVar6;
  Index IVar7;
  undefined *puVar8;
  undefined *puVar9;
  uint uVar10;
  ulong uVar11;
  ulong *puVar12;
  long lVar13;
  ulong uVar14;
  UTF8View UVar15;
  ulong uVar16;
  Index IVar17;
  undefined *puVar18;
  ulong uVar19;
  ulong uVar20;
  ulong local_80;
  ulong local_78;
  undefined *local_70;
  ulong uStack_68;
  
  _swift_bridgeObjectRetain(param_4);
  lVar13 = 0;
  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  local_78 = param_2;
  puVar12 = (ulong *)PTR___swiftEmptyArrayStorage_1007028e8;
  local_80 = param_4;
  do {
    puVar12 = puVar12 + 4;
    uVar20 = (ulong)param_1.unknown >> 0xe;
    uVar16 = local_78 >> 0xe;
    if (uVar16 == uVar20) {
      IVar17._byteNumber = 0;
      uVar16 = 0;
      UVar15.unknown = (undefined *)0x0;
      puVar18 = (undefined *)0x0;
    }
    else {
      uVar10 = (uint)((ulong)param_3.unknown >> 0x3b) & 1;
      if ((local_80 & 0x1000000000000000) == 0) {
        uVar10 = 1;
      }
      uVar14 = 4L << (ulong)uVar10;
      IVar17._byteNumber = local_78;
      if ((local_78 & 0xc) == uVar14) {
        FUN_100089fa0(local_78,param_3.unknown,local_80);
      }
      if ((ulong)IVar17._byteNumber < 0x4000) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e36b0);
        (*pcVar2)();
      }
      if ((local_80 >> 0x3c & 1) == 0) {
        IVar17._byteNumber = (IVar17._byteNumber & 0xffffffffffff0000U) - 0xfffc;
      }
      else {
        uVar19 = (ulong)param_3.unknown & 0xffffffffffff;
        if ((local_80 & 0x2000000000000000) != 0) {
          uVar19 = local_80 >> 0x38 & 0xf;
        }
        if (uVar19 < (ulong)IVar17._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e36d0);
          (*pcVar2)();
        }
        IVar17 = Swift::String::UTF8View::_foreignIndex(IVar17,param_3);
      }
      _swift_bridgeObjectRetain(local_80);
      _Var4 = Swift::Substring::UTF8View::get_subscript(IVar17,param_1);
      if (_Var4 == 0x2e) {
        uVar11 = IVar17._byteNumber & 0xc;
LAB_1003e3200:
        IVar7._byteNumber = IVar17._byteNumber;
        if (uVar11 == uVar14) {
          FUN_100089fa0(IVar17._byteNumber,param_3.unknown,local_80);
          if ((local_80 >> 0x3c & 1) == 0) goto LAB_1003e3214;
LAB_1003e342c:
          uVar19 = (ulong)param_3.unknown & 0xffffffffffff;
          if ((local_80 & 0x2000000000000000) != 0) {
            uVar19 = local_80 >> 0x38 & 0xf;
          }
          if (uVar19 <= (ulong)IVar7._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e36c8);
            (*pcVar2)();
          }
          IVar7 = Swift::String::UTF8View::_foreignIndex(IVar7,param_3);
        }
        else {
          if ((local_80 >> 0x3c & 1) != 0) goto LAB_1003e342c;
LAB_1003e3214:
          IVar7._byteNumber = (IVar7._byteNumber & 0xffffffffffff0000U) + 0x10004;
        }
        uVar19 = (ulong)IVar7._byteNumber >> 0xe;
        if (uVar16 < uVar19) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e36b8);
          (*pcVar2)();
        }
        if ((local_78 & 0xc) == uVar14) {
          FUN_100089fa0(local_78,param_3.unknown,local_80);
        }
        if ((IVar7._byteNumber & 0xcU) == uVar14) {
          FUN_100089fa0(IVar7._byteNumber,param_3.unknown,local_80);
          uVar19 = (ulong)IVar7._byteNumber >> 0xe;
        }
        if (((uVar16 < local_78 >> 0xe) || (uVar19 < uVar20)) || (local_78 >> 0xe < uVar19)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e36bc);
          (*pcVar2)();
        }
        if ((ulong)IVar17._byteNumber >> 0xe < uVar20) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e36c0);
          (*pcVar2)();
        }
        if (uVar11 == uVar14) {
          FUN_100089fa0(IVar17._byteNumber,param_3.unknown,local_80);
        }
        uVar19 = uVar20;
        if (((ulong)param_1.unknown & 0xc) == uVar14) {
          FUN_100089fa0(param_1.unknown,param_3.unknown,local_80);
          uVar19 = (ulong)param_1.unknown >> 0xe;
        }
        if (((uVar16 < (ulong)IVar17._byteNumber >> 0xe) || (uVar19 < uVar20)) ||
           (uVar16 = local_80, UVar15.unknown = param_3.unknown, puVar18 = param_1.unknown,
           param_1.unknown = (undefined *)IVar7._byteNumber,
           (ulong)IVar17._byteNumber >> 0xe < uVar19)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e36c4);
          (*pcVar2)();
        }
      }
      else {
        if (uVar20 != (ulong)IVar17._byteNumber >> 0xe) {
          uVar19 = (ulong)param_3.unknown & 0xffffffffffff;
          if ((local_80 & 0x2000000000000000) != 0) {
            uVar19 = local_80 >> 0x38 & 0xf;
          }
          do {
            if ((IVar17._byteNumber & 0xcU) == uVar14) {
              FUN_100089fa0(IVar17._byteNumber,param_3.unknown,local_80);
            }
            if ((ulong)IVar17._byteNumber < 0x4000) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e36a0);
              (*pcVar2)();
            }
            if ((local_80 >> 0x3c & 1) == 0) {
              IVar17._byteNumber = (IVar17._byteNumber & 0xffffffffffff0000U) - 0xfffc;
            }
            else {
              if (uVar19 < (ulong)IVar17._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e36ac);
                (*pcVar2)();
              }
              IVar17 = Swift::String::UTF8View::_foreignIndex(IVar17,param_3);
            }
            uVar11 = IVar17._byteNumber & 0xc;
            IVar7._byteNumber = IVar17._byteNumber;
            if (uVar11 == uVar14) {
              FUN_100089fa0(IVar17._byteNumber,param_3.unknown,local_80);
            }
            if (((ulong)IVar7._byteNumber >> 0xe < uVar20) ||
               (uVar16 <= (ulong)IVar7._byteNumber >> 0xe)) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e36a4);
              (*pcVar2)();
            }
            if ((local_80 >> 0x3c & 1) == 0) {
              if ((local_80 >> 0x3d & 1) == 0) {
                UVar6.unknown = (undefined *)((local_80 & 0xfffffffffffffff) + 0x20);
                if (((ulong)param_3.unknown >> 0x3c & 1) == 0) {
                  UVar6 = Swift::_StringObject::get_sharedUTF8(param_3.unknown);
                }
                _Var4 = UVar6.unknown[(ulong)IVar7._byteNumber >> 0x10];
              }
              else {
                local_70 = param_3.unknown;
                uStack_68 = local_80 & 0xffffffffffffff;
                _Var4 = *(__uint8 *)((long)&local_70 + ((ulong)IVar7._byteNumber >> 0x10));
              }
            }
            else {
              _Var4 = Swift::String::UTF8View::_foreignSubscript(IVar7,param_3);
            }
            if (_Var4 == 0x2e) goto LAB_1003e3200;
          } while (uVar20 != (ulong)IVar17._byteNumber >> 0xe);
        }
        _swift_bridgeObjectRelease(local_80);
        IVar17._byteNumber = 0;
        UVar15.unknown = (undefined *)0x0;
        uVar16 = 0;
        puVar18 = (undefined *)0x0;
      }
    }
    puVar8 = puVar5;
    if (lVar13 == 0) {
      if ((long)((*(ulong *)(puVar5 + 0x18) >> 1) + 0x4000000000000000) < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e36b4);
        (*pcVar2)();
      }
      uVar20 = *(ulong *)(puVar5 + 0x18) & 0xfffffffffffffffe;
      if ((long)uVar20 < 2) {
        uVar20 = 1;
      }
      puVar8 = &DAT_1007759e8;
      FUN_1001be828();
      _swift_allocObject();
      puVar9 = puVar8;
      _malloc_size();
      puVar1 = puVar9 + -1;
      if (0x1f < (long)puVar9) {
        puVar1 = puVar9 + -0x20;
      }
      *(ulong *)(puVar8 + 0x10) = uVar20;
      *(long *)(puVar8 + 0x18) = ((long)puVar1 >> 5) << 1;
      puVar9 = puVar8 + 0x20;
      uVar20 = *(ulong *)(puVar5 + 0x18) >> 1;
      if (*(long *)(puVar5 + 0x10) != 0) {
        if ((puVar8 != puVar5) || (puVar5 + 0x20 + uVar20 * 0x20 <= puVar9)) {
          _memmove(puVar9,puVar5 + 0x20,uVar20 << 5);
        }
        *(undefined8 *)(puVar5 + 0x10) = 0;
      }
      puVar12 = (ulong *)(puVar9 + uVar20 * 0x20);
      lVar13 = ((long)puVar1 >> 5 & 0x7fffffffffffffffU) - uVar20;
      _swift_release();
    }
    bVar3 = SBORROW8(lVar13,1);
    lVar13 = lVar13 + -1;
    if (bVar3) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e36a8);
      (*pcVar2)();
    }
    *puVar12 = (ulong)param_1.unknown;
    puVar12[1] = local_78;
    puVar12[2] = (ulong)param_3.unknown;
    puVar12[3] = local_80;
    puVar5 = puVar8;
    param_3.unknown = UVar15.unknown;
    local_78 = IVar17._byteNumber;
    param_1.unknown = puVar18;
    local_80 = uVar16;
    if (uVar16 == 0) {
      if (1 < *(ulong *)(puVar8 + 0x18)) {
        uVar16 = *(ulong *)(puVar8 + 0x18) >> 1;
        if (SBORROW8(uVar16,lVar13)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e36cc);
          (*pcVar2)();
        }
        *(ulong *)(puVar8 + 0x10) = uVar16 - lVar13;
      }
      return;
    }
  } while( true );
}

