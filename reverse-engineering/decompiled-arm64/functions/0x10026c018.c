// rea decompile_all
// name: FUN_10026c018
// address: 0x10026c018
// body: available
// range: 0x10026c018-0x10026c253 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10026c24c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10026c018(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  size_t sVar4;
  uint uVar5;
  undefined *puVar6;
  code *pcVar7;
  LargeSlice LVar8;
  __DataStorage *p_Var9;
  size_t sVar10;
  uint uVar11;
  __DataStorage *this;
  ulong uVar12;
  ulong uVar13;
  undefined *local_78;
  __DataStorage *local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar1 = (undefined *)*param_2;
  uVar12 = param_2[1];
  uVar5 = (uint)(uVar12 >> 0x20);
  uVar11 = uVar5 >> 0x1e;
  if (uVar5 >> 0x1e < 2) {
    if (uVar11 == 0) {
      local_70._0_7_ = (undefined7)uVar12;
      local_78 = puVar1;
      _memset(&local_78,(int)param_3,uVar12 >> 0x30 & 0xff);
      puVar6 = local_78;
      uVar13 = (ulong)local_70 & 0xffffffffffffff;
      FUN_1000863a4(puVar1,uVar12);
      *param_2 = puVar6;
      param_2[1] = uVar13;
    }
    else {
      _swift_retain((__DataStorage *)(uVar12 & 0x3fffffffffffffff));
      FUN_1000863a4(puVar1,uVar12);
      param_2[1] = 0xc000000000000000;
      *param_2 = 0;
      local_78 = puVar1;
      local_70 = (__DataStorage *)(uVar12 & 0x3fffffffffffffff);
      FUN_10026c254(param_1,&local_78,param_3);
      puVar1 = local_78;
      uVar12 = (ulong)local_70 | 0x4000000000000000;
      FUN_1000863a4(*param_2,param_2[1]);
      *param_2 = puVar1;
      param_2[1] = uVar12;
    }
  }
  else if (uVar11 == 2) {
    _swift_retain(puVar1);
    _swift_retain((__DataStorage *)(uVar12 & 0x3fffffffffffffff));
    LVar8.unknown = puVar1;
    FUN_1000863a4(puVar1,uVar12);
    param_2[1] = 0xc000000000000000;
    *param_2 = 0;
    local_78 = puVar1;
    local_70 = (__DataStorage *)(uVar12 & 0x3fffffffffffffff);
    Foundation::Data::LargeSlice::ensureUniqueReference(LVar8);
    puVar1 = local_78;
    lVar2 = *(long *)(local_78 + 0x10);
    lVar3 = *(long *)(local_78 + 0x18);
    this = local_70;
    Foundation::__DataStorage::_get__bytes(local_70,(__DataStorage *)LVar8.unknown);
    if ((__DataStorage *)LVar8.unknown == (__DataStorage *)0x0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x10026c254);
      (*pcVar7)();
    }
    p_Var9 = (__DataStorage *)
             Foundation::__DataStorage::get__offset(this,(__DataStorage *)LVar8.unknown);
    if (SBORROW8(lVar2,(long)p_Var9)) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x10026c248);
      (*pcVar7)();
    }
    sVar4 = lVar3 - lVar2;
    if (SBORROW8(lVar3,lVar2)) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x10026c24c);
      (*pcVar7)();
    }
    sVar10 = Foundation::__DataStorage::get__length(this,p_Var9);
    if ((long)sVar4 <= (long)sVar10) {
      sVar10 = sVar4;
    }
    _memset((__DataStorage *)(LVar8.unknown + (lVar2 - (long)p_Var9)),(int)param_3,sVar10);
    FUN_1000863a4(*param_2,param_2[1]);
    *param_2 = puVar1;
    param_2[1] = (ulong)this | 0x8000000000000000;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

