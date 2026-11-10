// rea decompile_all
// name: FUN_10043a70c
// address: 0x10043a70c
// body: available
// range: 0x10043a70c-0x10043a827 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10043a70c(undefined8 *param_1,undefined8 *param_2,long *param_3,char param_4)

{
  long *plVar1;
  long *plVar2;
  long unaff_x21;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  plVar1 = (long *)*param_2;
  if ((plVar1 == param_3) && (*(char *)(param_2 + 1) == param_4)) {
    if ((*(byte *)(param_2 + 7) & 1) != 0) {
      FUN_10043a48c(&local_58,param_2);
      if (unaff_x21 != 0) {
        return;
      }
      param_1[1] = uStack_50;
      *param_1 = local_58;
      param_1[3] = uStack_40;
      param_1[2] = local_48;
      param_1[4] = local_38;
      return;
    }
    plVar1 = (long *)0xd000000000000037;
    FUN_100457f58(0xd000000000000037,0x80000001005c2110,0xd00000000000001d,0x80000001005aa450,0x54);
  }
  else {
    FUN_100457fcc(plVar1,*(char *)(param_2 + 1),0xd00000000000001d,0x80000001005aa450,0x4e);
  }
  plVar2 = plVar1;
  FUN_100431cf4();
  _swift_allocError(&DAT_10073b0e8,plVar2,0,0);
  *plVar2 = (long)plVar1;
  _swift_willThrow();
  FUN_100266cbc(param_2);
  return;
}

