// rea decompile_all
// name: FUN_10044f368
// address: 0x10044f368
// body: available
// range: 0x10044f368-0x10044f72f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10044f368(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  UTF8View UVar3;
  undefined *puVar4;
  ulong uVar5;
  code *pcVar6;
  __uint8 _Var7;
  long lVar8;
  long lVar9;
  undefined *puVar10;
  Index position;
  Index IVar11;
  UnsafeBufferPointer<__int8> UVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  undefined8 *unaff_x20;
  ulong uVar16;
  ulong uVar17;
  bool bVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long local_c8;
  undefined *local_a8;
  ulong uStack_a0;
  long local_98;
  ulong local_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  ulong local_70;
  
  local_c8 = unaff_x20[2];
  uVar17 = unaff_x20[3];
  lVar21 = (uVar17 >> 1) - local_c8;
  if (SBORROW8(uVar17 >> 1,local_c8)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x10044f730);
    (*pcVar6)();
  }
  uVar2 = *param_1;
  uVar16 = param_1[1];
  UVar3.unknown = (undefined *)param_1[2];
  uVar5 = param_1[3];
  uStack_88 = param_1[1];
  local_90 = *param_1;
  uStack_78 = param_1[3];
  uStack_80 = param_1[2];
  local_70 = param_1[4];
  FUN_10044e574();
  if (((uint)param_1 >> 8 & 1) == 0) {
    uVar16 = uVar16 >> 0xe;
    uVar14 = (uint)((ulong)UVar3.unknown >> 0x3b) & 1;
    if ((uVar5 & 0x1000000000000000) == 0) {
      uVar14 = 1;
    }
    uVar1 = (ulong)UVar3.unknown & 0xffffffffffff;
    if ((uVar5 & 0x2000000000000000) != 0) {
      uVar1 = uVar5 >> 0x38 & 0xf;
    }
    do {
      lVar20 = lVar21 + 1;
      if (SCARRY8(lVar21,1)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x10044f714);
        (*pcVar6)();
      }
      lVar8 = lVar21;
      lVar13 = lVar20;
      FUN_10044e1b0(lVar21,lVar20,*unaff_x20,unaff_x20[1],local_c8,uVar17);
      lVar9 = lVar8;
      local_98 = lVar8;
      FUN_1002602e0();
      FUN_10044e35c(&local_98,lVar21,0,lVar9,lVar13);
      _swift_release(lVar13);
      _swift_release(lVar8);
      local_c8 = unaff_x20[2];
      uVar17 = unaff_x20[3];
      uVar15 = uVar17 >> 1;
      lVar8 = uVar15 - local_c8;
      if (SBORROW8(uVar15,local_c8)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x10044f718);
        (*pcVar6)();
      }
      puVar4 = (undefined *)*unaff_x20;
      lVar9 = unaff_x20[1];
      lVar13 = lVar8;
      if ((uVar17 & 1) != 0) {
        Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
        puVar10 = puVar4;
        _swift_unknownObjectRetain();
        _swift_dynamicCastClass();
        if (puVar10 == (undefined *)0x0) {
          _swift_unknownObjectRelease(puVar4);
          puVar10 = PTR___swiftEmptyArrayStorage_1007028e8;
        }
        lVar19 = *(long *)(puVar10 + 0x10);
        if ((undefined *)(lVar9 + local_c8 + lVar8) == puVar10 + lVar19 + 0x20) {
          uVar22 = *(ulong *)(puVar10 + 0x18);
          _swift_release();
          lVar19 = (uVar22 >> 1) - lVar19;
          lVar13 = lVar8 + lVar19;
          if (SCARRY8(lVar8,lVar19)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10044f72c);
            (*pcVar6)();
          }
        }
        else {
          _swift_release();
        }
      }
      IVar11._byteNumber = local_70;
      if (lVar21 < lVar13) {
        lVar9 = lVar9 + local_c8;
        *(char *)(lVar9 + lVar21) = (char)param_1;
        if (uVar16 == local_70 >> 0xe) {
          param_1 = (ulong *)0x0;
          bVar18 = true;
          lVar13 = lVar20;
        }
        else {
          do {
            position._byteNumber = IVar11._byteNumber;
            if ((IVar11._byteNumber & 0xcU) == 4L << uVar14) {
              FUN_100089fa0(IVar11._byteNumber,UVar3.unknown,uVar5);
            }
            if (((ulong)position._byteNumber >> 0xe < uVar2 >> 0xe) ||
               (uVar16 <= (ulong)position._byteNumber >> 0xe)) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10044f70c);
              (*pcVar6)();
            }
            if ((uVar5 >> 0x3c & 1) == 0) {
              if ((uVar5 >> 0x3d & 1) == 0) {
                UVar12.unknown = (undefined *)((uVar5 & 0xfffffffffffffff) + 0x20);
                if (((ulong)UVar3.unknown >> 0x3c & 1) == 0) {
                  UVar12 = Swift::_StringObject::get_sharedUTF8((_StringObject)UVar3.unknown);
                }
                param_1 = (ulong *)(ulong)(byte)UVar12.unknown[(ulong)position._byteNumber >> 0x10];
              }
              else {
                local_a8 = UVar3.unknown;
                uStack_a0 = uVar5 & 0xffffffffffffff;
                param_1 = (ulong *)(ulong)*(byte *)((long)&local_a8 +
                                                   ((ulong)position._byteNumber >> 0x10));
              }
            }
            else {
              _Var7 = Swift::String::UTF8View::_foreignSubscript(position,UVar3);
              param_1 = (ulong *)(ulong)_Var7;
            }
            if ((IVar11._byteNumber & 0xcU) == 4L << uVar14) {
              FUN_100089fa0(IVar11._byteNumber,UVar3.unknown,uVar5);
              if ((uVar5 >> 0x3c & 1) == 0) goto LAB_10044f5c4;
LAB_10044f604:
              if (uVar1 <= (ulong)IVar11._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10044f710);
                (*pcVar6)();
              }
              IVar11 = Swift::String::UTF8View::_foreignIndex(IVar11,UVar3);
            }
            else {
              if ((uVar5 >> 0x3c & 1) != 0) goto LAB_10044f604;
LAB_10044f5c4:
              IVar11._byteNumber = (IVar11._byteNumber & 0xffffffffffff0000U) + 0x10004;
            }
            bVar18 = lVar13 != lVar20;
            if (lVar13 == lVar20) goto LAB_10044f670;
            *(char *)(lVar9 + lVar20) = (char)param_1;
            lVar20 = lVar20 + 1;
          } while (uVar16 != (ulong)IVar11._byteNumber >> 0xe);
          param_1 = (ulong *)0x0;
          lVar13 = lVar20;
        }
      }
      else {
        bVar18 = false;
        lVar13 = lVar21;
      }
LAB_10044f670:
      local_70 = IVar11._byteNumber;
      lVar21 = lVar13 - lVar8;
      if (SBORROW8(lVar13,lVar8)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x10044f71c);
        (*pcVar6)();
      }
      if (lVar21 != 0) {
        Swift::__ContiguousArrayStorageBase::typeMetadataAccessor();
        puVar10 = puVar4;
        _swift_unknownObjectRetain();
        _swift_dynamicCastClass();
        if (puVar10 == (undefined *)0x0) {
          _swift_unknownObjectRelease(puVar4);
          puVar10 = PTR___swiftEmptyArrayStorage_1007028e8;
        }
        if (SCARRY8(*(long *)(puVar10 + 0x10),lVar21)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x10044f720);
          (*pcVar6)();
        }
        *(long *)(puVar10 + 0x10) = *(long *)(puVar10 + 0x10) + lVar21;
        _swift_release();
        if (SCARRY8(uVar15,lVar21)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x10044f724);
          (*pcVar6)();
        }
        if ((long)(uVar15 + lVar21) < 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x10044f728);
          (*pcVar6)();
        }
        uVar17 = uVar17 & 1 | (uVar15 + lVar21) * 2;
        unaff_x20[3] = uVar17;
      }
      lVar21 = lVar13;
    } while (!bVar18);
  }
  return;
}

