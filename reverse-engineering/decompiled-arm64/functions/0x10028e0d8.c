// rea decompile_all
// name: FUN_10028e0d8
// address: 0x10028e0d8
// body: available
// range: 0x10028e0d8-0x10028e33b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028e338 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10028e0d8(ulong param_1)

{
  code *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  long *unaff_x20;
  Range<__int64> RVar7;
  ulong uVar8;
  byte local_81;
  byte local_80 [24];
  undefined *local_68;
  undefined *local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((long)param_1 < 0x80) {
    if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10028e338);
      (*pcVar1)();
    }
    uVar5 = (uint)((ulong)unaff_x20[1] >> 0x20);
    uVar6 = uVar5 >> 0x1e;
    if (uVar5 >> 0x1e < 2) {
      RVar7.unknown = (undefined *)((ulong)unaff_x20[1] >> 0x30 & 0xff);
      if (uVar6 != 0) {
        RVar7.unknown = (undefined *)(*unaff_x20 >> 0x20);
      }
    }
    else if (uVar6 == 2) {
      RVar7.unknown = *(undefined **)(*unaff_x20 + 0x18);
    }
    else {
      RVar7.unknown = (undefined *)0x0;
    }
    puVar2 = &DAT_100771a60;
    FUN_1001be828();
    puVar3 = &DAT_100771a68;
    local_68 = puVar2;
    FUN_1001d7668(&DAT_100771a68,&DAT_100771a60,
                  PTR__Foundation__Swift__CollectionOfOne<undefined>_>Foundation__ContiguousBytes_1006fdec8
                 );
    local_80[0] = (byte)param_1;
    pbVar4 = local_80;
    local_60 = puVar3;
    FUN_10003655c(pbVar4,puVar2);
    local_81 = *pbVar4;
    Foundation::Data::_Representation::_replaceSubrange
              (RVar7,(__int64)RVar7.unknown,(_Representation)(__int8)&local_81,1);
    FUN_100009f08(local_80);
  }
  else {
    uVar5 = (uint)((ulong)unaff_x20[1] >> 0x20);
    uVar6 = uVar5 >> 0x1e;
    if (uVar5 >> 0x1e < 2) {
      RVar7.unknown = (undefined *)((ulong)unaff_x20[1] >> 0x30 & 0xff);
      if (uVar6 != 0) {
        RVar7.unknown = (undefined *)(*unaff_x20 >> 0x20);
      }
    }
    else if (uVar6 == 2) {
      RVar7.unknown = *(undefined **)(*unaff_x20 + 0x18);
    }
    else {
      RVar7.unknown = (undefined *)0x0;
    }
    puVar2 = &DAT_100771a60;
    FUN_1001be828();
    puVar3 = &DAT_100771a68;
    local_68 = puVar2;
    FUN_1001d7668(&DAT_100771a68,&DAT_100771a60,
                  PTR__Foundation__Swift__CollectionOfOne<undefined>_>Foundation__ContiguousBytes_1006fdec8
                 );
    pbVar4 = local_80;
    local_80[0] = (byte)(0x47U - LZCOUNT(param_1) >> 3) | 0x80;
    local_60 = puVar3;
    FUN_10003655c(pbVar4,puVar2);
    local_81 = *pbVar4;
    Foundation::Data::_Representation::_replaceSubrange
              (RVar7,(__int64)RVar7.unknown,(_Representation)(__int8)&local_81,1);
    FUN_100009f08(local_80);
    uVar8 = (0x47U - LZCOUNT(param_1) & 0xfffffffffffffff8) - 8;
    do {
      uVar5 = (uint)((ulong)unaff_x20[1] >> 0x3e);
      if (uVar5 < 2) {
        RVar7.unknown = (undefined *)((ulong)unaff_x20[1] >> 0x30 & 0xff);
        if (uVar5 != 0) {
          RVar7.unknown = (undefined *)(*unaff_x20 >> 0x20);
        }
      }
      else if (uVar5 == 2) {
        RVar7.unknown = *(undefined **)(*unaff_x20 + 0x18);
      }
      else {
        RVar7.unknown = (undefined *)0x0;
      }
      local_80[0] = (byte)(param_1 >> (uVar8 & 0x38));
      pbVar4 = local_80;
      local_68 = puVar2;
      local_60 = puVar3;
      FUN_10003655c(pbVar4,puVar2);
      local_81 = *pbVar4;
      Foundation::Data::_Representation::_replaceSubrange
                (RVar7,(__int64)RVar7.unknown,(_Representation)(__int8)&local_81,1);
      FUN_100009f08(local_80);
      uVar8 = uVar8 - 8;
    } while (uVar8 != 0xfffffffffffffff8);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

