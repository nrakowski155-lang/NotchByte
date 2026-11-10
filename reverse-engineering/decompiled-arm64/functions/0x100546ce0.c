// rea decompile_all
// name: FUN_100546ce0
// address: 0x100546ce0
// body: available
// range: 0x100546ce0-0x100546e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100546ce0(long param_1,undefined8 param_2,ulong *param_3,long param_4)

{
  ulong *puVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auStack_b0 [32];
  long local_58;
  
  lVar5 = *(long *)(param_4 + 0x28);
  puVar1 = param_3;
  FUN_100595e50(param_3,lVar5);
  if (((ulong)puVar1 & 1) == 0) {
    FUN_10000e624(param_2,&stack0xffffffffffffff90);
    pcVar2 = (code *)&stack0xffffffffffffff70;
    (**(code **)(param_4 + 0xa8))(pcVar2,param_3,param_4);
    if (local_58 == 0) {
      FUN_100546eb4(&stack0xffffffffffffff90);
      FUN_100546f7c(auStack_b0,param_1);
      FUN_100546eb4(auStack_b0);
    }
    else {
      FUN_10003c3f8(&stack0xffffffffffffff90,auStack_b0);
      uVar3 = *param_3;
      _swift_isUniquelyReferenced_nonNull_native();
      uVar4 = *param_3;
      FUN_100547040(param_1);
      if ((uVar3 & 1) == 0) {
        FUN_1005234d0();
      }
      else {
        lVar5 = *(long *)(uVar4 + 0x38) + param_1 * 0x20;
        FUN_100009f08(lVar5);
        FUN_10003c3f8(auStack_b0,lVar5);
      }
      *param_3 = uVar4;
    }
    (*pcVar2)(&stack0xffffffffffffff70,0);
  }
  else {
    puVar1 = param_3;
    (**(code **)(lVar5 + 0x10))(param_3,lVar5);
    FUN_10053d8cc(param_1,param_2,puVar1,lVar5,param_3,*(undefined8 *)(param_4 + 8));
  }
  return;
}

