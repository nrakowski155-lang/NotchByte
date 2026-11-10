// rea decompile_all
// name: FUN_10027e974
// address: 0x10027e974
// body: available
// range: 0x10027e974-0x10027ebf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10027ebf0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10027e974(long param_1,undefined8 param_2)

{
  __DataStorage *p_Var1;
  __DataStorage *p_Var2;
  long lVar3;
  uint uVar4;
  code *pcVar5;
  long *plVar6;
  __DataStorage *p_Var7;
  long lVar8;
  __DataStorage *p_Var9;
  uint uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  __DataStorage local_7e [4];
  undefined1 local_7a;
  undefined1 local_79;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined1 local_75;
  undefined1 local_74;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  long local_70;
  undefined8 uStack_68;
  undefined *local_58;
  undefined *puStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_58 = PTR___type_metadata_for_Foundation_Data_1006fd778;
  puStack_50 = 
  PTR___protocol_witness_table_for_Foundation_Data___Foundation_ContiguousBytes_in_Foundation_1006fd768
  ;
  plVar6 = &local_70;
  local_70 = param_1;
  uStack_68 = param_2;
  FUN_10003655c();
  p_Var1 = (__DataStorage *)*plVar6;
  p_Var2 = (__DataStorage *)plVar6[1];
  uVar4 = (uint)((ulong)p_Var2 >> 0x20);
  uVar10 = uVar4 >> 0x1e;
  p_Var7 = p_Var1;
  if (uVar4 >> 0x1e < 2) {
    if (uVar10 == 0) {
      local_7e[0] = SUB81(p_Var1,0);
      local_7e[1] = SUB81((ulong)p_Var1 >> 8,0);
      local_7e[2] = SUB81((ulong)p_Var1 >> 0x10,0);
      local_7e[3] = SUB81((ulong)p_Var1 >> 0x18,0);
      local_7a = (undefined1)((ulong)p_Var1 >> 0x20);
      local_79 = (undefined1)((ulong)p_Var1 >> 0x28);
      local_78 = (undefined1)((ulong)p_Var1 >> 0x30);
      local_77 = (undefined1)((ulong)p_Var1 >> 0x38);
      local_76 = SUB81(p_Var2,0);
      local_75 = (undefined1)((ulong)p_Var2 >> 8);
      local_74 = (undefined1)((ulong)p_Var2 >> 0x10);
      local_73 = (undefined1)((ulong)p_Var2 >> 0x18);
      local_72 = (undefined1)((ulong)p_Var2 >> 0x20);
      local_71 = (undefined1)((ulong)p_Var2 >> 0x28);
      p_Var9 = local_7e + ((ulong)p_Var2 >> 0x30 & 0xff);
      FUN_10008645c(param_1,param_2);
      p_Var7 = local_7e;
      FUN_100243398(p_Var7,p_Var9);
    }
    else {
      lVar11 = (long)(int)p_Var1;
      lVar8 = ((long)p_Var1 >> 0x20) - lVar11;
      if ((long)p_Var1 >> 0x20 < lVar11) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10027ebe4);
        (*pcVar5)();
      }
      FUN_10008645c(param_1,param_2);
      FUN_10008645c(p_Var1,p_Var2);
      Foundation::__DataStorage::_get__bytes
                ((__DataStorage *)((ulong)p_Var2 & 0x3fffffffffffffff),p_Var7);
      p_Var9 = (__DataStorage *)0x0;
      if (p_Var7 != (__DataStorage *)0x0) {
        p_Var9 = (__DataStorage *)
                 Foundation::__DataStorage::get__offset
                           ((__DataStorage *)((ulong)p_Var2 & 0x3fffffffffffffff),p_Var7);
        if (SBORROW8(lVar11,(long)p_Var9)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10027ebf0);
          (*pcVar5)();
        }
        p_Var7 = p_Var7 + (lVar11 - (long)p_Var9);
      }
      lVar11 = Foundation::__DataStorage::get__length
                         ((__DataStorage *)((ulong)p_Var2 & 0x3fffffffffffffff),p_Var9);
      if (lVar8 <= lVar11) {
        lVar11 = lVar8;
      }
      p_Var9 = (__DataStorage *)0x0;
      if (p_Var7 != (__DataStorage *)0x0) {
        p_Var9 = p_Var7 + lVar11;
      }
      FUN_100243398(p_Var7,p_Var9);
      FUN_1000863a4(p_Var1,p_Var2);
    }
  }
  else if (uVar10 == 2) {
    lVar8 = *(long *)(p_Var1 + 0x10);
    lVar11 = *(long *)(p_Var1 + 0x18);
    FUN_10008645c(param_1,param_2);
    _swift_retain(p_Var1);
    p_Var7 = (__DataStorage *)((ulong)p_Var2 & 0x3fffffffffffffff);
    _swift_retain();
    Foundation::__DataStorage::_get__bytes
              ((__DataStorage *)((ulong)p_Var2 & 0x3fffffffffffffff),p_Var7);
    p_Var9 = (__DataStorage *)0x0;
    if (p_Var7 != (__DataStorage *)0x0) {
      p_Var9 = (__DataStorage *)
               Foundation::__DataStorage::get__offset
                         ((__DataStorage *)((ulong)p_Var2 & 0x3fffffffffffffff),p_Var7);
      if (SBORROW8(lVar8,(long)p_Var9)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10027ebec);
        (*pcVar5)();
      }
      p_Var7 = p_Var7 + (lVar8 - (long)p_Var9);
    }
    lVar3 = lVar11 - lVar8;
    if (SBORROW8(lVar11,lVar8)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10027ebe8);
      (*pcVar5)();
    }
    lVar8 = Foundation::__DataStorage::get__length
                      ((__DataStorage *)((ulong)p_Var2 & 0x3fffffffffffffff),p_Var9);
    if (lVar3 <= lVar8) {
      lVar8 = lVar3;
    }
    p_Var9 = (__DataStorage *)0x0;
    if (p_Var7 != (__DataStorage *)0x0) {
      p_Var9 = p_Var7 + lVar8;
    }
    FUN_100243398(p_Var7,p_Var9);
    _swift_release((ulong)p_Var2 & 0x3fffffffffffffff);
    _swift_release(p_Var1);
  }
  else {
    FUN_10008645c(param_1,param_2);
    p_Var9 = p_Var2;
  }
  FUN_100009f08(&local_70);
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  auVar12._8_8_ = p_Var9;
  auVar12._0_8_ = p_Var7;
  return auVar12;
}

