// rea decompile_all
// name: FUN_1004e9654
// address: 0x1004e9654
// body: available
// range: 0x1004e9654-0x1004e983f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004e983c to 0x10059d18c _free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e9654(undefined8 *param_1,ulong param_2)

{
  undefined8 uVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 uVar5;
  void *pvVar6;
  long lVar7;
  void *pvVar8;
  long lVar9;
  
  pvVar3 = (void *)*param_1;
  if ((param_2 & 1) == 0) {
    FUN_10023643c(pvVar3,(long)pvVar3 + 0x78,&DAT_10077a8d0);
    lVar7 = *(long *)((long)pvVar3 + 0x90);
    uVar1 = *(undefined8 *)((long)pvVar3 + 0xc0);
    lVar2 = *(long *)((long)pvVar3 + 200);
    uVar5 = *(undefined8 *)((long)pvVar3 + 0xb0);
    if (lVar7 == 0) {
      FUN_10024dacc((long)pvVar3 + 0x78,&DAT_10077a8d0);
      (**(code **)(lVar2 + 0x38))(uVar5,1,1,uVar1);
    }
    else {
      lVar9 = *(long *)((long)pvVar3 + 0x98);
      FUN_10003655c((long)pvVar3 + 0x78,lVar7);
      (**(code **)(lVar9 + 8))(uVar5,lVar7,lVar9);
      (**(code **)(lVar2 + 0x38))(uVar5,0,1,uVar1);
      FUN_100009f08((long)pvVar3 + 0x78);
    }
    pvVar6 = *(void **)((long)pvVar3 + 0xb0);
    pvVar4 = *(void **)((long)pvVar3 + 0xb8);
    pvVar8 = *(void **)((long)pvVar3 + 0xa8);
    Foundation::Calendar::_set_locale
              ((Calendar *)(*(long *)((long)pvVar3 + 0xa0) + (long)*(int *)((long)pvVar3 + 0xd0)));
  }
  else {
    FUN_10023643c(pvVar3,(long)pvVar3 + 0x28,&DAT_10077a8d0);
    FUN_10023643c((long)pvVar3 + 0x28,(long)pvVar3 + 0x50,&DAT_10077a8d0);
    lVar7 = *(long *)((long)pvVar3 + 0x68);
    uVar1 = *(undefined8 *)((long)pvVar3 + 0xc0);
    lVar2 = *(long *)((long)pvVar3 + 200);
    uVar5 = *(undefined8 *)((long)pvVar3 + 0xa8);
    if (lVar7 == 0) {
      FUN_10024dacc((long)pvVar3 + 0x50,&DAT_10077a8d0);
      (**(code **)(lVar2 + 0x38))(uVar5,1,1,uVar1);
    }
    else {
      lVar9 = *(long *)((long)pvVar3 + 0x70);
      FUN_10003655c((long)pvVar3 + 0x50,lVar7);
      (**(code **)(lVar9 + 8))(uVar5,lVar7,lVar9);
      (**(code **)(lVar2 + 0x38))(uVar5,0,1,uVar1);
      FUN_100009f08((long)pvVar3 + 0x50);
    }
    pvVar6 = *(void **)((long)pvVar3 + 0xb0);
    pvVar4 = *(void **)((long)pvVar3 + 0xb8);
    pvVar8 = *(void **)((long)pvVar3 + 0xa8);
    Foundation::Calendar::_set_locale
              ((Calendar *)(*(long *)((long)pvVar3 + 0xa0) + (long)*(int *)((long)pvVar3 + 0xd0)));
    FUN_10024dacc((long)pvVar3 + 0x28,&DAT_10077a8d0);
  }
  FUN_10024dacc(pvVar3,&DAT_10077a8d0);
  _free(pvVar4);
  _free(pvVar6);
  _free(pvVar8);
  _free(pvVar3);
  return;
}

