// rea decompile_all
// name: FUN_1002fa978
// address: 0x1002fa978
// body: available
// range: 0x1002fa978-0x1002fabbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002fabb4 to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1002fabb8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fa978(undefined8 param_1,void *param_2,long param_3)

{
  char cVar1;
  short sVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_8b0;
  undefined8 uStack_8a8;
  undefined8 uStack_8a0;
  undefined8 uStack_898;
  undefined1 local_890;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  char local_250;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002fa358(&local_2b0,0x40,param_3,0x20,1);
  *(undefined8 *)((long)param_2 + 0x608) = uStack_2a8;
  *(undefined8 *)((long)param_2 + 0x600) = local_2b0;
  *(undefined8 *)((long)param_2 + 0x618) = uStack_298;
  *(undefined8 *)((long)param_2 + 0x610) = local_2a0;
  FUN_1002fabbc((long)param_2 + 0x640,&local_2b0);
  lVar5 = (long)param_2 + 0x1840;
  uStack_8a8 = uStack_288;
  local_8b0 = local_290;
  uStack_898 = uStack_278;
  uStack_8a0 = local_280;
  lVar8 = 0;
  lVar6 = lVar5;
  do {
    lVar4 = lVar8 + 1;
    local_890 = (undefined1)lVar8;
    FUN_1002fb9a8(lVar6,&local_8b0);
    lVar6 = lVar6 + 0x200;
    lVar8 = lVar4;
  } while (lVar4 != 3);
  FUN_1002fad20(lVar5);
  lVar6 = 0;
  uStack_268 = uStack_288;
  local_270 = local_290;
  uStack_258 = uStack_278;
  local_260 = local_280;
  cVar1 = '\x03';
  do {
    local_250 = cVar1;
    cVar1 = local_250 + '\x01';
    FUN_1002fb9a8((long)&local_8b0 + lVar6,&local_270);
    lVar6 = lVar6 + 0x200;
  } while (lVar6 != 0x600);
  FUN_1002fad20(&local_8b0);
  _bzero(param_2,0x600);
  lVar6 = 0;
  pvVar7 = param_2;
  do {
    lVar8 = 0;
    do {
      FUN_1002fbaf8(&local_270,(long)param_2 + 0x640 + lVar8 * 0x600 + lVar6 * 0x200,
                    lVar5 + lVar8 * 0x200);
      lVar4 = 0;
      do {
        sVar2 = *(short *)((long)&local_270 + lVar4) + *(short *)((long)pvVar7 + lVar4);
        FUN_1002fba88();
        *(short *)((long)pvVar7 + lVar4) = sVar2;
        lVar4 = lVar4 + 2;
      } while (lVar4 != 0x200);
      lVar8 = lVar8 + 1;
    } while (lVar8 != 3);
    lVar6 = lVar6 + 1;
    pvVar7 = (void *)((long)pvVar7 + 0x200);
  } while (lVar6 != 3);
  lVar5 = 0;
  lVar6 = 0;
  do {
    lVar4 = 0x100;
    lVar8 = lVar5;
    do {
      sVar2 = *(short *)((long)&local_8b0 + lVar8) + *(short *)((long)param_2 + lVar8);
      FUN_1002fba88();
      *(short *)((long)param_2 + lVar8) = sVar2;
      lVar8 = lVar8 + 2;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    lVar6 = lVar6 + 1;
    lVar5 = lVar5 + 0x200;
  } while (lVar6 != 3);
  FUN_1002a2680(&local_270,param_1,0x4a0);
  puVar3 = &local_270;
  FUN_1002fae60(puVar3,param_2);
  if ((int)puVar3 != 0) {
    FUN_1002fa358((long)param_2 + 0x620,0x20,param_1,0x4a0,0);
    uVar10 = *(undefined8 *)(param_3 + 0x28);
    uVar9 = *(undefined8 *)(param_3 + 0x20);
    uVar11 = *(undefined8 *)(param_3 + 0x30);
    *(undefined8 *)((long)param_2 + 0x1e58) = *(undefined8 *)(param_3 + 0x38);
    *(undefined8 *)((long)param_2 + 0x1e50) = uVar11;
    *(undefined8 *)((long)param_2 + 0x1e48) = uVar10;
    *(undefined8 *)((long)param_2 + 0x1e40) = uVar9;
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
                    /* WARNING: Subroutine does not return */
  _abort();
}

