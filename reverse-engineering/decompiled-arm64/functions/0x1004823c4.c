// rea decompile_all
// name: FUN_1004823c4
// address: 0x1004823c4
// body: available
// range: 0x1004823c4-0x1004828a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004828a4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1004823c4(UTF8View param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  undefined6 uVar2;
  code *pcVar3;
  __uint8 _Var4;
  Range<__int64> RVar5;
  undefined6 **ppuVar6;
  Index position;
  Index after;
  UnsafeBufferPointer<__int8> UVar7;
  undefined1 *puVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined *puVar13;
  ulong uVar14;
  undefined6 *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 auStack_130 [16];
  undefined **local_120;
  undefined6 *local_110;
  ulong uStack_108;
  ulong local_100;
  undefined *local_f0;
  ulong local_e8;
  undefined6 *local_e0;
  ulong uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined6 local_b0;
  undefined1 uStack_aa;
  undefined1 uStack_a9;
  undefined6 uStack_a8;
  undefined1 uStack_a2;
  undefined1 uStack_a1;
  undefined6 local_98;
  undefined2 uStack_92;
  undefined6 uStack_90;
  undefined2 uStack_8a;
  undefined8 local_80;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_b0 = SUB86(param_1.unknown,0);
  uVar2 = local_b0;
  uStack_aa = (undefined1)((ulong)param_1.unknown >> 0x30);
  uStack_a9 = (undefined1)((ulong)param_1.unknown >> 0x38);
  uStack_a8 = (undefined6)param_2;
  uStack_a2 = (undefined1)(param_2 >> 0x30);
  uStack_a1 = (undefined1)(param_2 >> 0x38);
  local_f0 = param_1.unknown;
  local_e8 = param_2;
  _swift_bridgeObjectRetain(param_2);
  RVar5.unknown = &DAT_1007785e0;
  FUN_1001be828();
  ppuVar6 = &local_e0;
  after._byteNumber = (__int64)PTR___type_metadata_for_Swift_String_UTF8View_100701438;
  _swift_dynamicCast(ppuVar6,&local_b0,PTR___type_metadata_for_Swift_String_UTF8View_100701438,
                     RVar5.unknown,6);
  if ((int)ppuVar6 != 0) {
    FUN_10009c110(&local_e0,&local_98);
    FUN_10003655c(&local_98,local_80);
    Foundation::ContiguousBytes::_withUnsafeBytes();
    uStack_d8 = CONCAT17(uStack_a1,CONCAT16(uStack_a2,uStack_a8));
    local_e0 = (undefined6 *)CONCAT17(uStack_a9,CONCAT16(uStack_aa,local_b0));
    FUN_100009f08(&local_98);
    UVar7.unknown = (undefined *)local_e0;
    uVar9 = uStack_d8;
    goto LAB_1004827f8;
  }
  local_c0 = 0;
  uStack_d8 = 0;
  local_e0 = (undefined6 *)0x0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  FUN_10024dacc(&local_e0,&DAT_1007785e8);
  if ((param_2 >> 0x3c & 1) == 0) {
    if ((param_2 >> 0x3d & 1) == 0) {
      if (((ulong)param_1.unknown >> 0x3c & 1) == 0) {
        UVar7 = Swift::_StringObject::get_sharedUTF8(param_1.unknown);
      }
      else {
        UVar7.unknown = (undefined *)((param_2 & 0xfffffffffffffff) + 0x20);
        param_2 = (ulong)param_1.unknown & 0xffffffffffff;
      }
      uVar9 = 0;
      if ((undefined6 *)UVar7.unknown != (undefined6 *)0x0) {
        uVar9 = param_2 + (long)UVar7.unknown;
      }
      FUN_100243398();
      if (uVar9 >> 0x3c < 0xf) goto LAB_1004827f8;
      puVar15 = (undefined6 *)((ulong)param_1.unknown & 0xffffffffffff);
    }
    else {
      puVar15 = (undefined6 *)(param_2 >> 0x38 & 0xf);
      uStack_92 = (undefined2)((ulong)param_1.unknown >> 0x30);
      uStack_90 = (undefined6)(param_2 & 0xffffffffffffff);
      uStack_8a = (undefined2)((param_2 & 0xffffffffffffff) >> 0x30);
      UVar7.unknown = (undefined *)&local_98;
      uVar9 = (long)&local_98 + (long)puVar15;
      local_98 = uVar2;
      FUN_100243398();
      if (uVar9 >> 0x3c < 0xf) goto LAB_1004827f8;
    }
  }
  else {
    puVar15 = (undefined6 *)Swift::String::UTF8View::_foreignCount(param_1);
    UVar7.unknown = (undefined *)0x0;
    uVar9 = 0xf000000000000000;
  }
  local_110 = (undefined6 *)UVar7.unknown;
  uStack_108 = uVar9;
  FUN_100269200();
  local_e0 = puVar15;
  uStack_d8 = uVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar8 = auStack_130;
  local_120 = &local_f0;
  pcVar3 = FUN_100243c6c;
  FUN_100242b44();
  uVar10 = (uint)(uStack_d8 >> 0x20);
  uVar11 = uVar10 >> 0x1e;
  if (uVar10 >> 0x1e < 2) {
    if (uVar11 == 0) {
      puVar13 = (undefined *)(uStack_d8 >> 0x30 & 0xff);
    }
    else {
      iVar12 = (int)((ulong)local_e0 >> 0x20);
      if (SBORROW4(iVar12,(int)local_e0)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004828a4);
        (*pcVar3)();
      }
      puVar13 = (undefined *)(long)(iVar12 - (int)local_e0);
    }
    if (RVar5.unknown == puVar13) goto LAB_1004825f8;
LAB_1004825d4:
    if (uVar11 == 2) {
      uVar9 = *(ulong *)(local_e0 + 3);
    }
    else if (uVar11 == 1) {
      uVar9 = (long)local_e0 >> 0x20;
    }
    else {
      uVar9 = uStack_d8 >> 0x30 & 0xff;
    }
LAB_1004827d8:
    if ((long)uVar9 < (long)RVar5.unknown) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10048289c);
      (*pcVar3)();
    }
    Foundation::Data::_Representation::_replaceSubrange(RVar5,uVar9,(_Representation)0x0,0);
LAB_1004827f0:
    _swift_bridgeObjectRelease(puVar8);
    UVar7.unknown = (undefined *)local_e0;
    uVar9 = uStack_d8;
  }
  else {
    if (uVar11 == 2) {
      if (SBORROW8(*(long *)(local_e0 + 3),*(long *)(local_e0 + 2))) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004828a0);
        (*pcVar3)();
      }
      if (RVar5.unknown != (undefined *)(*(long *)(local_e0 + 3) - *(long *)(local_e0 + 2)))
      goto LAB_1004825d4;
    }
    else if (RVar5.unknown != (undefined *)0x0) {
      uVar9 = 0;
      goto LAB_1004827d8;
    }
LAB_1004825f8:
    uVar9 = (ulong)pcVar3 & 0xffffffffffff;
    if (((ulong)puVar8 & 0x2000000000000000) != 0) {
      uVar9 = (ulong)puVar8 >> 0x38 & 0xf;
    }
    uStack_a8 = 0;
    uStack_a2 = 0;
    local_b0 = 0;
    uStack_aa = 0;
    uStack_a9 = 0;
    if (uVar9 * 4 - ((ulong)after._byteNumber >> 0xe) != 0) {
      uVar17 = 0;
      uVar10 = (uint)((ulong)pcVar3 >> 0x3b) & 1;
      if (((ulong)puVar8 & 0x1000000000000000) == 0) {
        uVar10 = 1;
      }
      uVar18 = 4L << uVar10;
      local_100 = (ulong)puVar8 & 0xffffffffffffff;
      do {
        uVar16 = after._byteNumber & 0xc;
        position._byteNumber = after._byteNumber;
        if (uVar16 == uVar18) {
          FUN_100089fa0(after._byteNumber,pcVar3,puVar8);
        }
        uVar14 = (ulong)position._byteNumber >> 0x10;
        if (uVar9 <= uVar14) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100482864);
          (*pcVar3)();
        }
        if (((ulong)puVar8 >> 0x3c & 1) == 0) {
          if (((ulong)puVar8 >> 0x3d & 1) != 0) {
            local_98 = SUB86(pcVar3,0);
            uStack_92 = (undefined2)((ulong)pcVar3 >> 0x30);
            uStack_90 = (undefined6)local_100;
            uStack_8a = (undefined2)(local_100 >> 0x30);
            _Var4 = *(__uint8 *)((long)&local_98 + uVar14);
            goto joined_r0x0001004826e4;
          }
          UVar7.unknown = (undefined *)(((ulong)puVar8 & 0xfffffffffffffff) + 0x20);
          if (((ulong)pcVar3 >> 0x3c & 1) == 0) {
            UVar7 = Swift::_StringObject::get_sharedUTF8((_StringObject)pcVar3);
          }
          _Var4 = UVar7.unknown[uVar14];
          if (uVar16 == uVar18) goto LAB_1004826e8;
LAB_1004826a4:
          if (((ulong)puVar8 >> 0x3c & 1) != 0) goto LAB_100482700;
LAB_1004826a8:
          after._byteNumber = (after._byteNumber & 0xffffffffffff0000U) + 0x10004;
        }
        else {
          _Var4 = Swift::String::UTF8View::_foreignSubscript(position,(UTF8View)pcVar3);
joined_r0x0001004826e4:
          if (uVar16 != uVar18) goto LAB_1004826a4;
LAB_1004826e8:
          FUN_100089fa0(after._byteNumber,pcVar3,puVar8);
          if (((ulong)puVar8 >> 0x3c & 1) == 0) goto LAB_1004826a8;
LAB_100482700:
          if (uVar9 <= (ulong)after._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x10048286c);
            (*pcVar3)();
          }
          after = Swift::String::UTF8View::_foreignIndex(after,(UTF8View)pcVar3);
        }
        *(__uint8 *)((long)&local_b0 + (uVar17 & 0xff)) = _Var4;
        uVar10 = ((uint)uVar17 & 0xff) + 1;
        uVar17 = (ulong)uVar10;
        if ((uVar10 & 0xffffff00) != 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100482868);
          (*pcVar3)();
        }
        if ((uVar10 & 0xff) == 0xe) {
          local_98 = local_b0;
          uStack_92 = CONCAT11(uStack_a9,uStack_aa);
          uStack_90 = uStack_a8;
          Foundation::Data::_Representation::append
                    ((UnsafeRawBufferPointer)&local_98,
                     (_Representation)((char)&stack0xfffffffffffffff0 + -0x7a));
          uVar17 = 0;
        }
      } while (uVar9 * 4 - ((ulong)after._byteNumber >> 0xe) != 0);
      if ((uVar17 & 0xff) != 0) {
        local_98 = local_b0;
        uStack_92 = CONCAT11(uStack_a9,uStack_aa);
        uStack_90 = uStack_a8;
        Foundation::Data::_Representation::append
                  ((UnsafeRawBufferPointer)&local_98,
                   (_Representation)((char)&local_98 + (char)uVar17));
        FUN_1000b5038(local_110,uStack_108);
        goto LAB_1004827f0;
      }
    }
    _swift_bridgeObjectRelease(puVar8);
    FUN_1000b5038(local_110,uStack_108);
    UVar7.unknown = (undefined *)local_e0;
    uVar9 = uStack_d8;
  }
LAB_1004827f8:
  uStack_d8 = uVar9;
  local_e0 = (undefined6 *)UVar7.unknown;
  uVar17 = uStack_d8;
  puVar15 = local_e0;
  uVar9 = local_e8;
  auVar1._8_8_ = uStack_d8;
  auVar1._0_8_ = local_e0;
  FUN_10008645c(local_e0,uStack_d8);
  _swift_bridgeObjectRelease(uVar9);
  FUN_1000863a4(puVar15,uVar17);
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return auVar1;
}

