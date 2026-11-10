// rea decompile_all
// name: FUN_10026aed8
// address: 0x10026aed8
// body: available
// range: 0x10026aed8-0x10026b363 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10026b360 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10026aed8(__DataStorage *param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  code *pcVar5;
  __DataStorage *p_Var6;
  long lVar7;
  long *plVar8;
  _Representation _Var9;
  __DataStorage _Var10;
  int iVar11;
  ulong uVar12;
  uint uVar13;
  int iVar14;
  long *unaff_x20;
  ulong uVar15;
  ulong uVar16;
  undefined1 local_98;
  undefined1 uStack_97;
  undefined1 uStack_96;
  undefined1 uStack_95;
  undefined1 uStack_94;
  undefined1 uStack_93;
  undefined1 uStack_92;
  undefined1 uStack_91;
  undefined1 uStack_90;
  undefined1 uStack_8f;
  undefined1 uStack_8e;
  undefined1 uStack_8d;
  undefined1 uStack_8c;
  undefined1 uStack_8b;
  long local_80;
  ulong local_78;
  undefined *local_68;
  undefined *puStack_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar7 = *unaff_x20;
  uVar12 = unaff_x20[1];
  uVar3 = (uint)(uVar12 >> 0x20);
  uVar13 = uVar3 >> 0x1e;
  if (uVar3 >> 0x1e < 2) {
    if (uVar3 >> 0x1e == 0) {
      uVar15 = 0;
      uVar16 = uVar12 >> 0x30 & 0xff;
    }
    else {
      uVar15 = (ulong)(int)lVar7;
      uVar16 = lVar7 >> 0x20;
LAB_10026af40:
      if ((long)uVar16 < (long)uVar15) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10026b348);
        (*pcVar5)();
      }
    }
    if (uVar15 != uVar16) {
      do {
        if ((long)uVar16 <= (long)uVar15) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10026b32c);
          (*pcVar5)();
        }
        lVar7 = *unaff_x20;
        uVar12 = unaff_x20[1];
        uVar3 = (uint)(uVar12 >> 0x20);
        uVar13 = uVar3 >> 0x1e;
        if (uVar3 >> 0x1e < 2) {
          if (uVar13 != 0) {
            if (lVar7 >> 0x20 <= (long)uVar15 || (long)uVar15 < (long)(int)lVar7) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x10026b338);
              (*pcVar5)();
            }
            Foundation::__DataStorage::_get__bytes
                      ((__DataStorage *)(uVar12 & 0x3fffffffffffffff),param_1);
            if (param_1 == (__DataStorage *)0x0) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x10026b35c);
              (*pcVar5)();
            }
            p_Var6 = (__DataStorage *)
                     Foundation::__DataStorage::get__offset
                               ((__DataStorage *)(uVar12 & 0x3fffffffffffffff),param_1);
            if (SBORROW8(uVar15,(long)p_Var6)) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x10026b340);
              (*pcVar5)();
            }
            goto LAB_10026b088;
          }
          if ((long)(uVar12 >> 0x30 & 0xff) <= (long)uVar15) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10026b334);
            (*pcVar5)();
          }
          local_80 = lVar7;
          local_78._0_6_ = (undefined6)uVar12;
          _Var10 = *(__DataStorage *)((long)&local_80 + uVar15);
          p_Var6 = param_1;
          if (_Var10 != (__DataStorage)0x2d) goto LAB_10026b094;
LAB_10026af58:
          p_Var6 = (__DataStorage *)0x2b;
LAB_10026af5c:
          param_2 = uVar15;
          __Foundation_Data__Representation_subscript_setter____Swift_Int___>_Swift_UInt8();
        }
        else {
          if (uVar13 != 2) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10026b358);
            (*pcVar5)();
          }
          if ((long)uVar15 < *(long *)(lVar7 + 0x10)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10026b330);
            (*pcVar5)();
          }
          if (*(long *)(lVar7 + 0x18) <= (long)uVar15) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10026b33c);
            (*pcVar5)();
          }
          Foundation::__DataStorage::_get__bytes
                    ((__DataStorage *)(uVar12 & 0x3fffffffffffffff),param_1);
          if (param_1 == (__DataStorage *)0x0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10026b360);
            (*pcVar5)();
          }
          p_Var6 = (__DataStorage *)
                   Foundation::__DataStorage::get__offset
                             ((__DataStorage *)(uVar12 & 0x3fffffffffffffff),param_1);
          if (SBORROW8(uVar15,(long)p_Var6)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10026b344);
            (*pcVar5)();
          }
LAB_10026b088:
          _Var10 = param_1[uVar15 - (long)p_Var6];
          if (_Var10 == (__DataStorage)0x2d) goto LAB_10026af58;
LAB_10026b094:
          if (_Var10 == (__DataStorage)0x5f) {
            p_Var6 = (__DataStorage *)0x2f;
            goto LAB_10026af5c;
          }
        }
        uVar15 = uVar15 + 1;
        param_1 = p_Var6;
      } while (uVar16 != uVar15);
      lVar7 = *unaff_x20;
      uVar12 = unaff_x20[1];
      uVar13 = (uint)(uVar12 >> 0x3e);
    }
  }
  else if (uVar3 >> 0x1e == 2) {
    uVar15 = *(ulong *)(lVar7 + 0x10);
    uVar16 = *(ulong *)(lVar7 + 0x18);
    goto LAB_10026af40;
  }
  iVar11 = (int)lVar7;
  iVar14 = (int)((ulong)lVar7 >> 0x20);
  if (uVar13 < 2) {
    if (uVar13 == 0) {
      uVar15 = uVar12 >> 0x30 & 0xff;
    }
    else {
      if (SBORROW4(iVar14,iVar11)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10026b34c);
        (*pcVar5)();
      }
      uVar15 = (ulong)(iVar14 - iVar11);
    }
  }
  else {
    if (uVar13 != 2) goto LAB_10026b2f4;
    uVar15 = *(long *)(lVar7 + 0x18) - *(long *)(lVar7 + 0x10);
    if (SBORROW8(*(long *)(lVar7 + 0x18),*(long *)(lVar7 + 0x10))) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10026b0d8);
      (*pcVar5)();
    }
  }
  if ((long)(uVar15 & 0x8000000000000003) < 1) goto LAB_10026b2f4;
  if (uVar13 == 2) {
    uVar12 = *(long *)(lVar7 + 0x18) - *(long *)(lVar7 + 0x10);
    if (SBORROW8(*(long *)(lVar7 + 0x18),*(long *)(lVar7 + 0x10))) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10026b128);
      (*pcVar5)();
    }
  }
  else if (uVar13 == 1) {
    if (SBORROW4(iVar14,iVar11)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10026b350);
      (*pcVar5)();
    }
    uVar12 = (ulong)(iVar14 - iVar11);
  }
  else {
    uVar12 = uVar12 >> 0x30 & 0xff;
  }
  uVar15 = uVar12 & 3;
  if (-1 < (long)-uVar12) {
    uVar15 = -(-uVar12 & 3);
  }
  lVar7 = 4 - uVar15;
  FUN_100269200();
  local_80 = lVar7;
  local_78 = param_2;
  FUN_10026c018(&local_80,0x3d);
  uVar15 = local_78;
  lVar4 = local_80;
  local_68 = PTR___type_metadata_for_Foundation_Data_1006fd778;
  puStack_60 = 
  PTR___protocol_witness_table_for_Foundation_Data___Foundation_ContiguousBytes_in_Foundation_1006fd768
  ;
  plVar8 = &local_80;
  FUN_10003655c();
  lVar7 = *plVar8;
  uVar12 = plVar8[1];
  uVar3 = (uint)(uVar12 >> 0x20);
  uVar13 = uVar3 >> 0x1e;
  if (uVar3 >> 0x1e < 2) {
    if (uVar13 == 0) {
      local_98 = (undefined1)lVar7;
      uStack_97 = (undefined1)((ulong)lVar7 >> 8);
      uStack_96 = (undefined1)((ulong)lVar7 >> 0x10);
      uStack_95 = (undefined1)((ulong)lVar7 >> 0x18);
      uStack_94 = (undefined1)((ulong)lVar7 >> 0x20);
      uStack_93 = (undefined1)((ulong)lVar7 >> 0x28);
      uStack_92 = (undefined1)((ulong)lVar7 >> 0x30);
      uStack_91 = (undefined1)((ulong)lVar7 >> 0x38);
      uStack_90 = (undefined1)uVar12;
      uStack_8f = (undefined1)(uVar12 >> 8);
      uStack_8e = (undefined1)(uVar12 >> 0x10);
      uStack_8d = (undefined1)(uVar12 >> 0x18);
      uStack_8c = (undefined1)(uVar12 >> 0x20);
      uStack_8b = (undefined1)(uVar12 >> 0x28);
      _Var9.value = (char)&local_98 + (char)(uVar12 >> 0x30);
      FUN_10008645c(lVar4,uVar15);
LAB_10026b2d8:
      Foundation::Data::_Representation::append((UnsafeRawBufferPointer)&local_98,_Var9);
    }
    else {
      if (lVar7 >> 0x20 < (long)(int)lVar7) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10026b354);
        (*pcVar5)();
      }
      FUN_10008645c(lVar4,uVar15);
      FUN_10008645c(lVar7,uVar12);
      FUN_10025dfa8((long)(int)lVar7,lVar7 >> 0x20,uVar12 & 0x3fffffffffffffff);
      FUN_1000863a4(lVar7,uVar12);
    }
  }
  else {
    if (uVar13 != 2) {
      uStack_90 = 0;
      uStack_8f = 0;
      uStack_8e = 0;
      uStack_8d = 0;
      uStack_8c = 0;
      uStack_8b = 0;
      local_98 = 0;
      uStack_97 = 0;
      uStack_96 = 0;
      uStack_95 = 0;
      uStack_94 = 0;
      uStack_93 = 0;
      uStack_92 = 0;
      uStack_91 = 0;
      FUN_10008645c(lVar4,uVar15);
      _Var9.value = (__int8)&local_98;
      goto LAB_10026b2d8;
    }
    uVar1 = *(undefined8 *)(lVar7 + 0x10);
    uVar2 = *(undefined8 *)(lVar7 + 0x18);
    FUN_10008645c(lVar4,uVar15);
    _swift_retain(lVar7);
    _swift_retain(uVar12 & 0x3fffffffffffffff);
    FUN_10025dfa8(uVar1,uVar2,uVar12 & 0x3fffffffffffffff);
    _swift_release(uVar12 & 0x3fffffffffffffff);
    _swift_release(lVar7);
  }
  FUN_100009f08(&local_80);
  FUN_1000863a4(lVar4,uVar15);
LAB_10026b2f4:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

