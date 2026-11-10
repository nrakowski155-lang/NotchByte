// rea decompile_all
// name: FUN_100577ec0
// address: 0x100577ec0
// body: available
// range: 0x100577ec0-0x100577fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100577fdc to 0x10059d18c _free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100577ec0(undefined8 *param_1,ulong param_2)

{
  long lVar1;
  Publisher PVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  Publisher PVar6;
  undefined8 uVar7;
  void *pvVar8;
  code *pcVar9;
  
  pvVar8 = (void *)*param_1;
  pcVar9 = *(code **)(*(long *)((long)pvVar8 + 0x58) + 0x10);
  (*pcVar9)(*(undefined8 *)((long)pvVar8 + 0x68),*(undefined8 *)((long)pvVar8 + 0x70),
            *(undefined8 *)((long)pvVar8 + 0x50));
  lVar1 = *(long *)((long)pvVar8 + 0x78);
  PVar2.unknown = *(undefined **)((long)pvVar8 + 0x68);
  pvVar5 = *(void **)((long)pvVar8 + 0x70);
  lVar3 = *(long *)((long)pvVar8 + 0x58);
  PVar6.unknown = *(undefined **)((long)pvVar8 + 0x60);
  lVar4 = *(long *)((long)pvVar8 + 0x48);
  uVar7 = *(undefined8 *)((long)pvVar8 + 0x50);
  if ((param_2 & 1) == 0) {
    _swift_beginAccess(lVar4 + lVar1,(long)pvVar8 + 0x30,0x21,0);
    Combine::Published::_set_projectedValue((Published *)(lVar4 + lVar1),PVar2);
    _swift_endAccess((long)pvVar8 + 0x30);
    pcVar9 = *(code **)(lVar3 + 8);
  }
  else {
    (*pcVar9)(PVar6.unknown,PVar2.unknown,uVar7);
    _swift_beginAccess(lVar4 + lVar1,(long)pvVar8 + 0x18,0x21,0);
    Combine::Published::_set_projectedValue((Published *)(lVar4 + lVar1),PVar6);
    _swift_endAccess((long)pvVar8 + 0x18);
    pcVar9 = *(code **)(lVar3 + 8);
    (*pcVar9)(PVar2.unknown,uVar7);
  }
  (*pcVar9)(pvVar5,uVar7);
  _free(pvVar5);
  _free(PVar2.unknown);
  _free(PVar6.unknown);
  _free(pvVar8);
  return;
}

