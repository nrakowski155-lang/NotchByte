// rea decompile_all
// name: FUN_100291ecc
// address: 0x100291ecc
// body: available
// range: 0x100291ecc-0x10029220b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100292208 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100291ecc(undefined *param_1,undefined1 param_2)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  code *pcVar4;
  undefined *puVar5;
  undefined6 *puVar6;
  Range<__int64> in;
  code *pcVar7;
  undefined1 uVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  long *unaff_x20;
  undefined *puVar13;
  undefined *local_c0;
  undefined1 local_b8;
  undefined *local_b0;
  undefined1 local_a8;
  undefined6 local_a0;
  undefined2 uStack_9a;
  undefined6 uStack_98;
  undefined2 uStack_92;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined6 local_70;
  undefined1 uStack_6a;
  undefined1 uStack_69;
  undefined6 uStack_68;
  undefined1 uStack_62;
  undefined8 local_58;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  pcVar4 = (code *)&DAT_100771bb0;
  local_c0 = param_1;
  local_b8 = param_2;
  local_b0 = param_1;
  local_a8 = param_2;
  FUN_1001be828();
  puVar5 = &DAT_100771548;
  FUN_1001be828();
  puVar6 = &local_a0;
  _swift_dynamicCast(puVar6,&local_c0,pcVar4,puVar5,6);
  if ((int)puVar6 == 0) {
    local_80 = 0;
    uStack_98 = 0;
    uStack_92 = 0;
    local_a0 = 0;
    uStack_9a = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    FUN_10027f170(&local_a0);
    lVar3 = *unaff_x20;
    uVar1 = (uint)((ulong)unaff_x20[1] >> 0x20);
    uVar10 = uVar1 >> 0x1e;
    if (uVar1 >> 0x1e < 2) {
      if (uVar10 == 0) {
        in.unknown = (undefined *)((ulong)unaff_x20[1] >> 0x30 & 0xff);
        puVar13 = in.unknown;
      }
      else {
        iVar11 = (int)((ulong)lVar3 >> 0x20);
        if (SBORROW4(iVar11,(int)lVar3)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100292208);
          (*pcVar4)();
        }
        puVar13 = (undefined *)(long)(iVar11 - (int)lVar3);
        in.unknown = (undefined *)(lVar3 >> 0x20);
      }
    }
    else {
      in.unknown = (undefined *)0x0;
      puVar13 = (undefined *)0x0;
      if (uVar10 == 2) {
        in.unknown = *(undefined **)(lVar3 + 0x18);
        puVar13 = in.unknown + -*(long *)(lVar3 + 0x10);
        if (SBORROW8((long)in.unknown,*(long *)(lVar3 + 0x10))) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100292010);
          (*pcVar4)();
        }
      }
    }
    if (SCARRY8((long)in.unknown,(long)param_1)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1002921f0);
      (*pcVar4)();
    }
    if ((long)(in.unknown + (long)param_1) < (long)in.unknown) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1002921f4);
      (*pcVar4)();
    }
    if ((long)in.unknown < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1002921f8);
      (*pcVar4)();
    }
    Foundation::Data::_Representation::resetBytes
              (in,(_Representation)(__int8)(in.unknown + (long)param_1));
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    uVar8 = 0;
    pcVar7 = FUN_100295498;
    FUN_100294018();
    if (puVar5 == param_1) {
      uStack_68 = 0;
      uStack_62 = 0;
      local_70 = 0;
      uStack_6a = 0;
      uStack_69 = 0;
      if (pcVar4 != pcVar7) {
        if ((-1 < (long)pcVar4) && ((long)pcVar4 < (long)pcVar7)) {
          uVar9 = 0;
          pcVar4 = pcVar4 + (1 - (long)pcVar7);
          do {
            *(undefined1 *)((long)&local_70 + (uVar9 & 0xff)) = uVar8;
            uVar1 = ((uint)uVar9 & 0xff) + 1;
            uVar9 = (ulong)uVar1;
            if (uVar1 >> 8 != 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1002921ec);
              (*pcVar4)();
            }
            if ((uVar1 & 0xff) == 0xe) {
              local_a0 = local_70;
              uStack_9a = CONCAT11(uStack_69,uStack_6a);
              uStack_98 = uStack_68;
              Foundation::Data::_Representation::append
                        ((UnsafeRawBufferPointer)&local_a0,
                         (_Representation)((char)&stack0xfffffffffffffff0 + 0x7e));
              if (pcVar4 == (code *)0x0) goto LAB_100292190;
              uVar9 = 0;
            }
            else if (pcVar4 == (code *)0x0) {
              local_a0 = local_70;
              uStack_9a = CONCAT11(uStack_69,uStack_6a);
              uStack_98 = uStack_68;
              Foundation::Data::_Representation::append
                        ((UnsafeRawBufferPointer)&local_a0,
                         (_Representation)((char)&stack0xfffffffffffffff0 + 'p' + (char)uVar1));
              goto LAB_100292190;
            }
            pcVar4 = pcVar4 + 1;
          } while (pcVar4 != (code *)0x1);
        }
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1002921e8);
        (*pcVar4)();
      }
    }
    else {
      lVar12 = 0;
      lVar3 = *unaff_x20;
      uVar1 = (uint)((ulong)unaff_x20[1] >> 0x20);
      uVar10 = uVar1 >> 0x1e;
      if (uVar1 >> 0x1e < 2) {
        if (uVar10 != 0) {
          lVar12 = (long)(int)lVar3;
        }
      }
      else if (uVar10 == 2) {
        lVar12 = *(long *)(lVar3 + 0x10);
      }
      puVar2 = puVar13 + lVar12;
      if (SCARRY8(lVar12,(long)puVar13)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1002921fc);
        (*pcVar4)();
      }
      if (SCARRY8((long)puVar2,(long)puVar5)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100292200);
        (*pcVar4)();
      }
      if (uVar10 < 2) {
        if (uVar10 == 0) {
          uVar9 = (ulong)unaff_x20[1] >> 0x30 & 0xff;
        }
        else {
          uVar9 = lVar3 >> 0x20;
        }
      }
      else if (uVar10 == 2) {
        uVar9 = *(ulong *)(lVar3 + 0x18);
      }
      else {
        uVar9 = 0;
      }
      if ((long)uVar9 < (long)(puVar2 + puVar5)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100292204);
        (*pcVar4)();
      }
      Foundation::Data::_Representation::_replaceSubrange
                ((Range<__int64>)(puVar2 + puVar5),uVar9,(_Representation)0x0,0);
    }
  }
  else {
    FUN_10009c110(&local_a0,&local_70);
    FUN_10003655c(&local_70,local_58);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    Foundation::ContiguousBytes::_withUnsafeBytes();
    FUN_100009f08(&local_70);
  }
LAB_100292190:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

