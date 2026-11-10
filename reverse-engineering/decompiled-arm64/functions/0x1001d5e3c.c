// rea decompile_all
// name: FUN_1001d5e3c
// address: 0x1001d5e3c
// body: available
// range: 0x1001d5e3c-0x1001d5f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001d5eb8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001d5e3c(long param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5,
                  undefined8 param_6,undefined8 param_7)

{
  ulong uVar1;
  ulong *puVar2;
  code *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  __int64 _Var6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong local_70;
  ulong uStack_68;
  
  puVar4 = &DAT_10076cac0;
  FUN_1001be828(&DAT_10076cac0);
  puVar5 = puVar4;
  FUN_1001d5fe4();
  Swift::RangeExpression::_relative(&local_70,puVar5,puVar4,puVar5,param_5,param_7);
  lVar10 = *(long *)(param_4 + -8);
  (**(code **)(lVar10 + 0x10))(param_1,param_2,param_4);
  _Var6 = Swift::Collection::get_count();
  lVar7 = 0;
  FUN_1001d6094(0,param_4,param_6);
  *(__int64 *)(param_1 + *(int *)(lVar7 + 0x24)) = _Var6;
  uVar1 = _Var6 + 1;
  if (SCARRY8(_Var6,1)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1001d5f98);
    (*pcVar3)();
  }
  if ((long)local_70 < (long)uVar1) {
    if ((long)uVar1 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1001d5f9c);
      (*pcVar3)();
    }
    uVar9 = local_70 & ((long)local_70 >> 0x3f ^ 0xffffffffffffffffU);
    uVar8 = uVar1;
    if ((long)uStack_68 <= (long)uVar1) {
      uVar8 = uStack_68 & ((long)uStack_68 >> 0x3f ^ 0xffffffffffffffffU);
    }
  }
  else {
    uVar9 = 0;
    uVar8 = 0;
  }
  (**(code **)(*(long *)(param_5 + -8) + 8))(param_3,param_5);
  (**(code **)(lVar10 + 8))(param_2,param_4);
  puVar2 = (ulong *)(param_1 + *(int *)(lVar7 + 0x28));
  *puVar2 = uVar9;
  puVar2[1] = uVar8;
  *(bool *)(puVar2 + 2) = (long)uVar1 <= (long)local_70;
  return;
}

