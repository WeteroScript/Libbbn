/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x00771840 | <EXTERNAL>::time */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = time(__timer);
  return tVar1;
}


/* ELF VA 0x00771850 | <EXTERNAL>::fprintf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}


/* ELF VA 0x00771860 | <EXTERNAL>::rand */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
  int iVar1;
  
  iVar1 = rand();
  return iVar1;
}


/* ELF VA 0x00771870 | <EXTERNAL>::atan2f */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float atan2f(float __y,float __x)

{
  float fVar1;
  
  fVar1 = atan2f(__y,__x);
  return fVar1;
}


/* ELF VA 0x00771880 | <EXTERNAL>::sincosf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sincosf(float __x,float *__sinx,float *__cosx)

{
  sincosf(__x,__sinx,__cosx);
  return;
}


/* ELF VA 0x00771890 | <EXTERNAL>::wmemchr */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

wchar_t * wmemchr(wchar_t *__s,wchar_t __c,size_t __n)

{
  wchar_t *pwVar1;
  
  pwVar1 = wmemchr(__s,__c,__n);
  return pwVar1;
}


/* ELF VA 0x007718a0 | <EXTERNAL>::mkdir */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkdir(char *__path,__mode_t __mode)

{
  int iVar1;
  
  iVar1 = mkdir(__path,__mode);
  return iVar1;
}


/* ELF VA 0x007718b0 | <EXTERNAL>::fflush */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fflush(__stream);
  return iVar1;
}


/* ELF VA 0x007718c0 | <EXTERNAL>::fileno */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fileno(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fileno(__stream);
  return iVar1;
}


/* ELF VA 0x007718d0 | <EXTERNAL>::fsync */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
  int iVar1;
  
  iVar1 = fsync(__fd);
  return iVar1;
}


/* ELF VA 0x007718e0 | <EXTERNAL>::mprotect */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mprotect(void *__addr,size_t __len,int __prot)

{
  int iVar1;
  
  iVar1 = mprotect(__addr,__len,__prot);
  return iVar1;
}


/* ELF VA 0x007718f0 | <EXTERNAL>::sysconf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
  long lVar1;
  
  lVar1 = sysconf(__name);
  return lVar1;
}


/* ELF VA 0x00771900 | <EXTERNAL>::uname */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int uname(utsname *__name)

{
  int iVar1;
  
  iVar1 = uname(__name);
  return iVar1;
}


/* ELF VA 0x00771910 | <EXTERNAL>::access */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
  int iVar1;
  
  iVar1 = access(__name,__type);
  return iVar1;
}


/* ELF VA 0x00771920 | <EXTERNAL>::strrchr */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strrchr(__s,__c);
  return pcVar1;
}


/* ELF VA 0x00771930 | <EXTERNAL>::gettimeofday */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}


/* ELF VA 0x00771940 | <EXTERNAL>::pthread_detach */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_detach(pthread_t __th)

{
  int iVar1;
  
  iVar1 = pthread_detach(__th);
  return iVar1;
}


/* ELF VA 0x00771950 | <EXTERNAL>::glViewport */

void glViewport(void)

{
  glViewport();
  return;
}


/* ELF VA 0x00771960 | <EXTERNAL>::pthread_self */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
  pthread_t pVar1;
  
  pVar1 = pthread_self();
  return pVar1;
}


/* ELF VA 0x00771970 | <EXTERNAL>::eglGetCurrentContext */

void eglGetCurrentContext(void)

{
  eglGetCurrentContext();
  return;
}


/* ELF VA 0x00771980 | <EXTERNAL>::glDeleteTextures */

void glDeleteTextures(void)

{
  glDeleteTextures();
  return;
}


/* ELF VA 0x00771990 | <EXTERNAL>::glGetIntegerv */

void glGetIntegerv(void)

{
  glGetIntegerv();
  return;
}


/* ELF VA 0x007719a0 | <EXTERNAL>::glBindBuffer */

void glBindBuffer(void)

{
  glBindBuffer();
  return;
}


/* ELF VA 0x007719b0 | <EXTERNAL>::glPixelStorei */

void glPixelStorei(void)

{
                    /* try { // try from 008719b0 to 009719b7 has its CatchHandler @ 0087578c */
  glPixelStorei();
  return;
}


/* ELF VA 0x007719c0 | <EXTERNAL>::glGenTextures */

void glGenTextures(void)

{
                    /* try { // try from 008719cc to 009719d3 has its CatchHandler @ 00875778 */
  glGenTextures();
  return;
}


/* ELF VA 0x007719d0 | <EXTERNAL>::glBindTexture */

void glBindTexture(void)

{
  glBindTexture();
  return;
}


/* ELF VA 0x007719e0 | <EXTERNAL>::glTexParameteri */

void glTexParameteri(void)

{
  glTexParameteri();
  return;
}


/* ELF VA 0x007719f0 | <EXTERNAL>::glTexImage2D */

void glTexImage2D(void)

{
  glTexImage2D();
  return;
}


/* ELF VA 0x00771a00 | <EXTERNAL>::sinf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float sinf(float __x)

{
  float fVar1;
  
  fVar1 = sinf(__x);
  return fVar1;
}


/* ELF VA 0x00771a10 | <EXTERNAL>::expf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float expf(float __x)

{
  float fVar1;
  
  fVar1 = expf(__x);
  return fVar1;
}


/* ELF VA 0x00771a20 | <EXTERNAL>::malloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}


/* ELF VA 0x00771a30 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00771a40 | <EXTERNAL>::strcasecmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}


/* ELF VA 0x00771a50 | <EXTERNAL>::realloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
                    /* try { // try from 00871a5c to 00971a67 has its CatchHandler @ 00875abc */
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}


/* ELF VA 0x00771a60 | <EXTERNAL>::fmod */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double fmod(double __x,double __y)

{
  double dVar1;
  
                    /* try { // try from 00871a6c to 00971a73 has its CatchHandler @ 00875aac */
  dVar1 = fmod(__x,__y);
  return dVar1;
}


/* ELF VA 0x00771a70 | <EXTERNAL>::glIsTexture */

void glIsTexture(void)

{
                    /* try { // try from 00871a74 to 00971a7b has its CatchHandler @ 00875ab4 */
  glIsTexture();
  return;
}


/* ELF VA 0x00771a80 | <EXTERNAL>::glDeleteProgram */

void glDeleteProgram(void)

{
                    /* try { // try from 00871a88 to 00971a8f has its CatchHandler @ 00875a70 */
  glDeleteProgram();
  return;
}


/* ELF VA 0x00771a90 | <EXTERNAL>::glCreateShader */

void glCreateShader(void)

{
                    /* try { // try from 00871a90 to 00971a9b has its CatchHandler @ 00875a80 */
                    /* try { // try from 00871a9c to 00971aab has its CatchHandler @ 00875a88 */
  glCreateShader();
  return;
}


/* ELF VA 0x00771aa0 | <EXTERNAL>::glShaderSource */

void glShaderSource(void)

{
  glShaderSource();
  return;
}


/* ELF VA 0x00771ab0 | <EXTERNAL>::glCompileShader */

void glCompileShader(void)

{
  glCompileShader();
  return;
}


/* ELF VA 0x00771ac0 | <EXTERNAL>::glGetShaderiv */

void glGetShaderiv(void)

{
  glGetShaderiv();
  return;
}


/* ELF VA 0x00771ad0 | <EXTERNAL>::glCreateProgram */

void glCreateProgram(void)

{
  glCreateProgram();
  return;
}


/* ELF VA 0x00771ae0 | <EXTERNAL>::glAttachShader */

void glAttachShader(void)

{
  glAttachShader();
  return;
}


/* ELF VA 0x00771af0 | <EXTERNAL>::glLinkProgram */

void glLinkProgram(void)

{
  glLinkProgram();
  return;
}


/* ELF VA 0x00771b00 | <EXTERNAL>::glGetProgramiv */

void glGetProgramiv(void)

{
  glGetProgramiv();
  return;
}


/* ELF VA 0x00771b10 | <EXTERNAL>::glGetProgramInfoLog */

void glGetProgramInfoLog(void)

{
  glGetProgramInfoLog();
  return;
}


/* ELF VA 0x00771b20 | <EXTERNAL>::glDeleteShader */

void glDeleteShader(void)

{
  glDeleteShader();
  return;
}


/* ELF VA 0x00771b30 | <EXTERNAL>::glGetShaderInfoLog */

void glGetShaderInfoLog(void)

{
  glGetShaderInfoLog();
  return;
}


/* ELF VA 0x00771b40 | <EXTERNAL>::glGetUniformLocation */

void glGetUniformLocation(void)

{
  glGetUniformLocation();
  return;
}


/* ELF VA 0x00771b50 | <EXTERNAL>::glUseProgram */

void glUseProgram(void)

{
  glUseProgram();
  return;
}


/* ELF VA 0x00771b60 | <EXTERNAL>::glUniform1i */

void glUniform1i(void)

{
  glUniform1i();
  return;
}


/* ELF VA 0x00771b70 | <EXTERNAL>::dladdr */

void dladdr(void)

{
  dladdr();
  return;
}


/* ELF VA 0x00771b80 | <EXTERNAL>::__strcpy_chk */

void __strcpy_chk(void)

{
                    /* try { // try from 00871b88 to 00971b8f has its CatchHandler @ 00875734 */
  __strcpy_chk();
  return;
}


/* ELF VA 0x00771b90 | <EXTERNAL>::crc32 */

void crc32(void)

{
                    /* try { // try from 00871b90 to 00971b9f has its CatchHandler @ 00875730 */
  crc32();
  return;
}


/* ELF VA 0x00771ba0 | <EXTERNAL>::__fwrite_chk */

void __fwrite_chk(void)

{
  __fwrite_chk();
  return;
}


/* ELF VA 0x00771bb0 | <EXTERNAL>::sigemptyset */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
  int iVar1;
  
                    /* try { // try from 00871bb0 to 00971bbf has its CatchHandler @ 0087582c */
  iVar1 = sigemptyset(__set);
  return iVar1;
}


/* ELF VA 0x00771bc0 | <EXTERNAL>::sigaction */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  
  iVar1 = sigaction(__sig,__act,__oact);
  return iVar1;
}


/* ELF VA 0x00771bd0 | <EXTERNAL>::signal */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;
  
                    /* try { // try from 00871bd8 to 00971be7 has its CatchHandler @ 008756e0 */
  p_Var1 = signal(__sig,__handler);
  return p_Var1;
}


/* ELF VA 0x00771be0 | <EXTERNAL>::sigaddset */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaddset(sigset_t *__set,int __signo)

{
  int iVar1;
  
  iVar1 = sigaddset(__set,__signo);
  return iVar1;
}


/* ELF VA 0x00771bf0 | <EXTERNAL>::sigprocmask */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigprocmask(int __how,sigset_t *__set,sigset_t *__oset)

{
  int iVar1;
  
  iVar1 = sigprocmask(__how,__set,__oset);
  return iVar1;
}


/* ELF VA 0x00771c00 | <EXTERNAL>::raise */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
                    /* try { // try from 00871c04 to 00971c1f has its CatchHandler @ 00875690 */
  iVar1 = raise(__sig);
  return iVar1;
}


/* ELF VA 0x00771c10 | <EXTERNAL>::_exit */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  _exit(__status);
}


/* ELF VA 0x00771c20 | <EXTERNAL>::clock_gettime */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}


/* ELF VA 0x00771c30 | <EXTERNAL>::open */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
                    /* try { // try from 00871c30 to 00971c43 has its CatchHandler @ 0087567c */
  iVar1 = open(__file,__oflag);
  return iVar1;
}


/* ELF VA 0x00771c40 | <EXTERNAL>::__write_chk */

void __write_chk(void)

{
  __write_chk();
  return;
}


/* ELF VA 0x00771c50 | <EXTERNAL>::syscall */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long syscall(long __sysno,...)

{
  long lVar1;
  
                    /* try { // try from 00871c58 to 00971c5f has its CatchHandler @ 00875660 */
  lVar1 = syscall(__sysno);
  return lVar1;
}


/* ELF VA 0x00771c60 | <EXTERNAL>::getpid */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}


/* ELF VA 0x00771c70 | <EXTERNAL>::strtoul */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}


/* ELF VA 0x00771c80 | <EXTERNAL>::realpath */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * realpath(char *__name,char *__resolved)

{
  char *pcVar1;
  
                    /* try { // try from 00871c84 to 00971c8f has its CatchHandler @ 0087582c */
  pcVar1 = realpath(__name,__resolved);
  return pcVar1;
}


/* ELF VA 0x00771c90 | <EXTERNAL>::getuid */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t getuid(void)

{
  __uid_t _Var1;
  
                    /* try { // try from 00871c98 to 00971c9f has its CatchHandler @ 008750d4 */
  _Var1 = getuid();
  return _Var1;
}


/* ELF VA 0x00771ca0 | <EXTERNAL>::__memmove_chk */

void __memmove_chk(void)

{
                    /* try { // try from 00871ca8 to 00971cbf has its CatchHandler @ 00875640 */
  __memmove_chk();
  return;
}


/* ELF VA 0x00771cb0 | <EXTERNAL>::strdup */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}


/* ELF VA 0x00771cc0 | <EXTERNAL>::strncpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}


/* ELF VA 0x00771cd0 | <EXTERNAL>::ftell */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long ftell(FILE *__stream)

{
  long lVar1;
  
                    /* try { // try from 00871cd4 to 00971ce3 has its CatchHandler @ 00875630 */
  lVar1 = ftell(__stream);
  return lVar1;
}


/* ELF VA 0x00771ce0 | <EXTERNAL>::fseek */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fseek(FILE *__stream,long __off,int __whence)

{
  int iVar1;
  
                    /* try { // try from 00871ce8 to 00971cff has its CatchHandler @ 00875620 */
  iVar1 = fseek(__stream,__off,__whence);
  return iVar1;
}


/* ELF VA 0x00771cf0 | <EXTERNAL>::fmodf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float fmodf(float __x,float __y)

{
  float fVar1;
  
  fVar1 = fmodf(__x,__y);
  return fVar1;
}


/* ELF VA 0x00771d00 | <EXTERNAL>::qsort */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
  qsort(__base,__nmemb,__size,__compar);
  return;
}


/* ELF VA 0x00771d10 | <EXTERNAL>::cosf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float cosf(float __x)

{
  float fVar1;
  
                    /* try { // try from 00871d18 to 00971d2f has its CatchHandler @ 008755f4 */
  fVar1 = cosf(__x);
  return fVar1;
}


/* ELF VA 0x00771d20 | <EXTERNAL>::printf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}


/* ELF VA 0x00771d30 | <EXTERNAL>::acosf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float acosf(float __x)

{
  float fVar1;
  
                    /* try { // try from 00871d34 to 00971d4f has its CatchHandler @ 008755d0 */
  fVar1 = acosf(__x);
  return fVar1;
}


/* ELF VA 0x00771d40 | <EXTERNAL>::__memset_chk */

void __memset_chk(void)

{
  __memset_chk();
  return;
}


/* ELF VA 0x00771d50 | <EXTERNAL>::glGetString */

void glGetString(void)

{
  glGetString();
  return;
}


/* ELF VA 0x00771d60 | <EXTERNAL>::__strcat_chk */

void __strcat_chk(void)

{
  __strcat_chk();
  return;
}


/* ELF VA 0x00771d70 | <EXTERNAL>::glDetachShader */

void glDetachShader(void)

{
  glDetachShader();
  return;
}


/* ELF VA 0x00771d80 | <EXTERNAL>::glGetAttribLocation */

void glGetAttribLocation(void)

{
                    /* try { // try from 00871d80 to 00971d87 has its CatchHandler @ 0087561c */
  glGetAttribLocation();
  return;
}


/* ELF VA 0x00771d90 | <EXTERNAL>::glGenBuffers */

void glGenBuffers(void)

{
                    /* try { // try from 00871d90 to 00971db3 has its CatchHandler @ 008758c4 */
  glGenBuffers();
  return;
}


/* ELF VA 0x00771da0 | <EXTERNAL>::glBindVertexArray */

void glBindVertexArray(void)

{
  glBindVertexArray();
  return;
}


/* ELF VA 0x00771db0 | <EXTERNAL>::glActiveTexture */

void glActiveTexture(void)

{
                    /* try { // try from 00871dbc to 00971dcf has its CatchHandler @ 00875828 */
  glActiveTexture();
  return;
}


/* ELF VA 0x00771dc0 | <EXTERNAL>::glIsEnabled */

void glIsEnabled(void)

{
  glIsEnabled();
  return;
}


/* ELF VA 0x00771dd0 | <EXTERNAL>::glGenVertexArrays */

void glGenVertexArrays(void)

{
                    /* try { // try from 00871dd8 to 00971ddf has its CatchHandler @ 008755cc */
  glGenVertexArrays();
  return;
}


/* ELF VA 0x00771de0 | <EXTERNAL>::glBufferData */

void glBufferData(void)

{
                    /* try { // try from 00871de8 to 00971dfb has its CatchHandler @ 00875824 */
  glBufferData();
  return;
}


/* ELF VA 0x00771df0 | <EXTERNAL>::glBufferSubData */

void glBufferSubData(void)

{
  glBufferSubData();
  return;
}


/* ELF VA 0x00771e00 | <EXTERNAL>::glScissor */

void glScissor(void)

{
                    /* try { // try from 00871e04 to 00971e17 has its CatchHandler @ 00875820 */
  glScissor();
  return;
}


/* ELF VA 0x00771e10 | <EXTERNAL>::glDrawElements */

void glDrawElements(void)

{
  glDrawElements();
  return;
}


/* ELF VA 0x00771e20 | <EXTERNAL>::glDeleteVertexArrays */

void glDeleteVertexArrays(void)

{
                    /* try { // try from 00871e28 to 00971e2f has its CatchHandler @ 008755c8 */
  glDeleteVertexArrays();
  return;
}


/* ELF VA 0x00771e30 | <EXTERNAL>::glIsProgram */

void glIsProgram(void)

{
  glIsProgram();
  return;
}


/* ELF VA 0x00771e40 | <EXTERNAL>::glBindSampler */

void glBindSampler(void)

{
  glBindSampler();
  return;
}


/* ELF VA 0x00771e50 | <EXTERNAL>::glBlendEquationSeparate */

void glBlendEquationSeparate(void)

{
                    /* try { // try from 00871e50 to 00971e5f has its CatchHandler @ 00875728 */
  glBlendEquationSeparate();
  return;
}


/* ELF VA 0x00771e60 | <EXTERNAL>::glBlendFuncSeparate */

void glBlendFuncSeparate(void)

{
  glBlendFuncSeparate();
  return;
}


/* ELF VA 0x00771e70 | <EXTERNAL>::glEnable */

void glEnable(void)

{
  glEnable();
  return;
}


/* ELF VA 0x00771e80 | <EXTERNAL>::glDisable */

void glDisable(void)

{
                    /* try { // try from 00871e8c to 00971e97 has its CatchHandler @ 00875720 */
  glDisable();
  return;
}


/* ELF VA 0x00771e90 | <EXTERNAL>::glBlendEquation */

void glBlendEquation(void)

{
  glBlendEquation();
  return;
}


/* ELF VA 0x00771ea0 | <EXTERNAL>::glUniformMatrix4fv */

void glUniformMatrix4fv(void)

{
  glUniformMatrix4fv();
  return;
}


/* ELF VA 0x00771eb0 | <EXTERNAL>::glEnableVertexAttribArray */

void glEnableVertexAttribArray(void)

{
  glEnableVertexAttribArray();
  return;
}


/* ELF VA 0x00771ec0 | <EXTERNAL>::glVertexAttribPointer */

void glVertexAttribPointer(void)

{
  glVertexAttribPointer();
  return;
}


/* ELF VA 0x00771ed0 | <EXTERNAL>::powf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float powf(float __x,float __y)

{
  float fVar1;
  
                    /* try { // try from 00871ed8 to 00971eeb has its CatchHandler @ 00875538 */
  fVar1 = powf(__x,__y);
  return fVar1;
}


/* ELF VA 0x00771ee0 | <EXTERNAL>::logf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float logf(float __x)

{
  float fVar1;
  
  fVar1 = logf(__x);
  return fVar1;
}


/* ELF VA 0x00771ef0 | <EXTERNAL>::log */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double log(double __x)

{
  double dVar1;
  
  dVar1 = log(__x);
  return dVar1;
}


/* ELF VA 0x00771f00 | <EXTERNAL>::pow */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double pow(double __x,double __y)

{
  double dVar1;
  
  dVar1 = pow(__x,__y);
  return dVar1;
}


/* ELF VA 0x00771f10 | <EXTERNAL>::atof */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double atof(char *__nptr)

{
  double dVar1;
  
  dVar1 = atof(__nptr);
  return dVar1;
}


/* ELF VA 0x00771f20 | <EXTERNAL>::calloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}


/* ELF VA 0x00771f30 | <EXTERNAL>::getc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getc(FILE *__stream)

{
  int iVar1;
  
  iVar1 = getc(__stream);
  return iVar1;
}


/* ELF VA 0x00771f40 | <EXTERNAL>::putchar */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
  int iVar1;
  
  iVar1 = putchar(__c);
  return iVar1;
}


/* ELF VA 0x00771f50 | <EXTERNAL>::strcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}


/* ELF VA 0x00771f60 | <EXTERNAL>::mmap */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;
  
  pvVar1 = mmap(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}


/* ELF VA 0x00771f70 | <EXTERNAL>::munmap */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = munmap(__addr,__len);
  return iVar1;
}


/* ELF VA 0x00771f80 | <EXTERNAL>::getpagesize */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpagesize(void)

{
  int iVar1;
  
  iVar1 = getpagesize();
  return iVar1;
}


/* ELF VA 0x00771f90 | <EXTERNAL>::lseek */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
  __off_t _Var1;
  
  _Var1 = lseek(__fd,__offset,__whence);
  return _Var1;
}


/* ELF VA 0x00771fa0 | <EXTERNAL>::pthread_mutex_lock */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}


/* ELF VA 0x00771fb0 | <EXTERNAL>::pthread_mutex_unlock */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}


/* ELF VA 0x00771fc0 | <EXTERNAL>::pthread_key_create */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_create(pthread_key_t *__key,__destr_function *__destr_function)

{
  int iVar1;
  
  iVar1 = pthread_key_create(__key,__destr_function);
  return iVar1;
}


/* ELF VA 0x00771fd0 | <EXTERNAL>::pthread_getspecific */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * pthread_getspecific(pthread_key_t __key)

{
  void *pvVar1;
  
                    /* try { // try from 00871fd0 to 00971fe7 has its CatchHandler @ 008750c4 */
  pvVar1 = pthread_getspecific(__key);
  return pvVar1;
}


/* ELF VA 0x00771fe0 | <EXTERNAL>::gettid */

void gettid(void)

{
  gettid();
  return;
}


/* ELF VA 0x00771ff0 | <EXTERNAL>::sigsetjmp */

void sigsetjmp(void)

{
  sigsetjmp();
  return;
}


/* ELF VA 0x00772000 | <EXTERNAL>::sigaddset64 */

void sigaddset64(void)

{
  sigaddset64();
  return;
}


/* ELF VA 0x00772010 | <EXTERNAL>::sigismember64 */

void sigismember64(void)

{
  sigismember64();
  return;
}


/* ELF VA 0x00772020 | <EXTERNAL>::sigfillset64 */

void sigfillset64(void)

{
  sigfillset64();
  return;
}


/* ELF VA 0x00772030 | <EXTERNAL>::sigemptyset64 */

void sigemptyset64(void)

{
  sigemptyset64();
  return;
}


/* ELF VA 0x00772040 | <EXTERNAL>::sigfillset */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigfillset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = sigfillset(__set);
  return iVar1;
}


/* ELF VA 0x00772050 | <EXTERNAL>::sigismember */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigismember(sigset_t *__set,int __signo)

{
  int iVar1;
  
  iVar1 = sigismember(__set,__signo);
  return iVar1;
}


/* ELF VA 0x00772060 | <EXTERNAL>::siglongjmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void siglongjmp(__jmp_buf_tag *__env,int __val)

{
                    /* WARNING: Subroutine does not return */
  siglongjmp(__env,__val);
}


/* ELF VA 0x00772070 | <EXTERNAL>::pthread_mutex_init */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;
  
  iVar1 = pthread_mutex_init(__mutex,__mutexattr);
  return iVar1;
}


/* ELF VA 0x00772080 | <EXTERNAL>::abort */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


/* ELF VA 0x00772090 | <EXTERNAL>::getauxval */

void getauxval(void)

{
  getauxval();
  return;
}


/* ELF VA 0x007720a0 | <EXTERNAL>::pthread_rwlock_wrlock */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_rwlock_wrlock(pthread_rwlock_t *__rwlock)

{
  int iVar1;
  
  iVar1 = pthread_rwlock_wrlock(__rwlock);
  return iVar1;
}


/* ELF VA 0x007720b0 | <EXTERNAL>::pthread_rwlock_unlock */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_rwlock_unlock(pthread_rwlock_t *__rwlock)

{
  int iVar1;
  
  iVar1 = pthread_rwlock_unlock(__rwlock);
  return iVar1;
}


/* ELF VA 0x007720c0 | <EXTERNAL>::pthread_mutex_destroy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}


/* ELF VA 0x007720d0 | <EXTERNAL>::strlcpy */

void strlcpy(void)

{
  strlcpy();
  return;
}


/* ELF VA 0x007720e0 | <EXTERNAL>::pthread_key_delete */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_delete(pthread_key_t __key)

{
  int iVar1;
  
  iVar1 = pthread_key_delete(__key);
  return iVar1;
}


/* ELF VA 0x007720f0 | <EXTERNAL>::fstat */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fstat(int __fd,stat *__buf)

{
  int iVar1;
  
  iVar1 = fstat(__fd,__buf);
  return iVar1;
}


/* ELF VA 0x00772100 | <EXTERNAL>::rewind */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void rewind(FILE *__stream)

{
  rewind(__stream);
  return;
}


/* ELF VA 0x00772110 | <EXTERNAL>::snprintf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}


/* ELF VA 0x00772120 | <EXTERNAL>::getcwd */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getcwd(char *__buf,size_t __size)

{
  char *pcVar1;
  
  pcVar1 = getcwd(__buf,__size);
  return pcVar1;
}


/* ELF VA 0x00772130 | <EXTERNAL>::lstat */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int lstat(char *__file,stat *__buf)

{
  int iVar1;
  
  iVar1 = lstat(__file,__buf);
  return iVar1;
}


/* ELF VA 0x00772140 | <EXTERNAL>::inflateEnd */

void inflateEnd(void)

{
  inflateEnd();
  return;
}


/* ELF VA 0x00772150 | <EXTERNAL>::inflateInit2_ */

void inflateInit2_(void)

{
  inflateInit2_();
  return;
}


/* ELF VA 0x00772160 | <EXTERNAL>::inflate */

void inflate(void)

{
  inflate();
  return;
}


/* ELF VA 0x00772170 | <EXTERNAL>::ftello64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t ftello64(FILE *__stream)

{
  __off64_t _Var1;
  
  _Var1 = ftello64(__stream);
  return _Var1;
}


/* ELF VA 0x00772180 | <EXTERNAL>::fseeko64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fseeko64(FILE *__stream,__off64_t __off,int __whence)

{
  int iVar1;
  
  iVar1 = fseeko64(__stream,__off,__whence);
  return iVar1;
}


/* ELF VA 0x00772190 | <EXTERNAL>::get_crc_table */

void get_crc_table(void)

{
  get_crc_table();
  return;
}


/* ELF VA 0x007721a0 | <EXTERNAL>::srand */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
  srand(__seed);
  return;
}


/* ELF VA 0x007721b0 | <EXTERNAL>::deflateInit2_ */

void deflateInit2_(void)

{
                    /* try { // try from 008721b4 to 009721c3 has its CatchHandler @ 00875524 */
  deflateInit2_();
  return;
}


/* ELF VA 0x007721c0 | <EXTERNAL>::deflate */

void deflate(void)

{
  deflate();
  return;
}


/* ELF VA 0x007721d0 | <EXTERNAL>::deflateEnd */

void deflateEnd(void)

{
  deflateEnd();
  return;
}


/* ELF VA 0x007721e0 | <EXTERNAL>::pthread_cond_wait */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
  int iVar1;
  
                    /* try { // try from 008721e0 to 009721fb has its CatchHandler @ 008754d0 */
  iVar1 = pthread_cond_wait(__cond,__mutex);
  return iVar1;
}


/* ELF VA 0x007721f0 | <EXTERNAL>::pthread_cond_broadcast */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_broadcast(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_broadcast(__cond);
  return iVar1;
}


/* ELF VA 0x00772200 | <EXTERNAL>::wcslen */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t wcslen(wchar_t *__s)

{
  size_t sVar1;
  
                    /* try { // try from 0087220c to 0097221f has its CatchHandler @ 008754b8 */
  sVar1 = wcslen(__s);
  return sVar1;
}


/* ELF VA 0x00772210 | <EXTERNAL>::strtof */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float strtof(char *__nptr,char **__endptr)

{
  float fVar1;
  
  fVar1 = strtof(__nptr,__endptr);
  return fVar1;
}


/* ELF VA 0x00772220 | <EXTERNAL>::strerror_r */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror_r(int __errnum,char *__buf,size_t __buflen)

{
  char *pcVar1;
  
  pcVar1 = strerror_r(__errnum,__buf,__buflen);
  return pcVar1;
}


/* ELF VA 0x00772230 | <EXTERNAL>::pthread_cond_destroy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_destroy(pthread_cond_t *__cond)

{
  int iVar1;
  
                    /* try { // try from 00872234 to 0097223b has its CatchHandler @ 00875494 */
  iVar1 = pthread_cond_destroy(__cond);
  return iVar1;
}


/* ELF VA 0x00772240 | <EXTERNAL>::pthread_cond_signal */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_signal(__cond);
  return iVar1;
}


/* ELF VA 0x00772250 | <EXTERNAL>::pthread_cond_timedwait */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_timedwait(pthread_cond_t *__cond,pthread_mutex_t *__mutex,timespec *__abstime)

{
  int iVar1;
  
  iVar1 = pthread_cond_timedwait(__cond,__mutex,__abstime);
  return iVar1;
}


/* ELF VA 0x00772260 | <EXTERNAL>::pthread_mutexattr_init */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutexattr_init(pthread_mutexattr_t *__attr)

{
  int iVar1;
  
                    /* try { // try from 00872264 to 0097226b has its CatchHandler @ 008750b4 */
  iVar1 = pthread_mutexattr_init(__attr);
  return iVar1;
}


/* ELF VA 0x00772270 | <EXTERNAL>::pthread_mutexattr_settype */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutexattr_settype(pthread_mutexattr_t *__attr,int __kind)

{
  int iVar1;
  
                    /* try { // try from 00872274 to 0097228b has its CatchHandler @ 0087546c */
  iVar1 = pthread_mutexattr_settype(__attr,__kind);
  return iVar1;
}


/* ELF VA 0x00772280 | <EXTERNAL>::pthread_mutexattr_destroy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutexattr_destroy(pthread_mutexattr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_mutexattr_destroy(__attr);
  return iVar1;
}


/* ELF VA 0x00772290 | <EXTERNAL>::pthread_join */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;
  
  iVar1 = pthread_join(__th,__thread_return);
  return iVar1;
}


/* ELF VA 0x007722a0 | <EXTERNAL>::nanosleep */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
  int iVar1;
  
                    /* try { // try from 008722a0 to 009722b3 has its CatchHandler @ 0087545c */
  iVar1 = nanosleep(__requested_time,__remaining);
  return iVar1;
}


/* ELF VA 0x007722b0 | <EXTERNAL>::fseeko */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fseeko(FILE *__stream,__off_t __off,int __whence)

{
  int iVar1;
  
  iVar1 = fseeko(__stream,__off,__whence);
  return iVar1;
}


/* ELF VA 0x007722c0 | <EXTERNAL>::ftello */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off_t ftello(FILE *__stream)

{
  __off_t _Var1;
  
                    /* try { // try from 008722c0 to 009722cf has its CatchHandler @ 00875438 */
  _Var1 = ftello(__stream);
  return _Var1;
}


/* ELF VA 0x007722d0 | <EXTERNAL>::newlocale */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__locale_t newlocale(int __category_mask,char *__locale,__locale_t __base)

{
  __locale_t p_Var1;
  
                    /* try { // try from 008722d4 to 009722eb has its CatchHandler @ 00875410 */
  p_Var1 = newlocale(__category_mask,__locale,__base);
  return p_Var1;
}


/* ELF VA 0x007722e0 | <EXTERNAL>::uselocale */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__locale_t uselocale(__locale_t __dataset)

{
  __locale_t p_Var1;
  
  p_Var1 = uselocale(__dataset);
  return p_Var1;
}


/* ELF VA 0x007722f0 | <EXTERNAL>::vsscanf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsscanf(char *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vsscanf(__s,__format,__arg);
  return iVar1;
}


/* ELF VA 0x00772300 | <EXTERNAL>::strftime_l */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strftime_l(char *__s,size_t __maxsize,char *__format,tm *__tp,__locale_t __loc)

{
  size_t sVar1;
  
                    /* try { // try from 00872300 to 0097230f has its CatchHandler @ 00875400 */
  sVar1 = strftime_l(__s,__maxsize,__format,__tp,__loc);
  return sVar1;
}


/* ELF VA 0x00772310 | <EXTERNAL>::mbsrtowcs */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t mbsrtowcs(wchar_t *__dst,char **__src,size_t __len,mbstate_t *__ps)

{
  size_t sVar1;
  
                    /* try { // try from 00872314 to 0097232f has its CatchHandler @ 008753e4 */
  sVar1 = mbsrtowcs(__dst,__src,__len,__ps);
  return sVar1;
}


/* ELF VA 0x00772320 | <EXTERNAL>::vasprintf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vasprintf(char **__ptr,char *__f,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vasprintf(__ptr,__f,__arg);
  return iVar1;
}


/* ELF VA 0x00772330 | <EXTERNAL>::freelocale */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void freelocale(__locale_t __dataset)

{
  freelocale(__dataset);
  return;
}


/* ELF VA 0x00772340 | <EXTERNAL>::iswlower_l */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int iswlower_l(wint_t __wc,__locale_t __locale)

{
  int iVar1;
  
                    /* try { // try from 00872348 to 0097235f has its CatchHandler @ 008753b0 */
  iVar1 = iswlower_l(__wc,__locale);
  return iVar1;
}


/* ELF VA 0x00772350 | <EXTERNAL>::wcsnrtombs */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t wcsnrtombs(char *__dst,wchar_t **__src,size_t __nwc,size_t __len,mbstate_t *__ps)

{
  size_t sVar1;
  
  sVar1 = wcsnrtombs(__dst,__src,__nwc,__len,__ps);
  return sVar1;
}


/* ELF VA 0x00772360 | <EXTERNAL>::wcrtomb */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t wcrtomb(char *__s,wchar_t __wc,mbstate_t *__ps)

{
  size_t sVar1;
  
                    /* try { // try from 00872364 to 0097237f has its CatchHandler @ 00875368 */
  sVar1 = wcrtomb(__s,__wc,__ps);
  return sVar1;
}


/* ELF VA 0x00772370 | <EXTERNAL>::mbsnrtowcs */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t mbsnrtowcs(wchar_t *__dst,char **__src,size_t __nmc,size_t __len,mbstate_t *__ps)

{
  size_t sVar1;
  
  sVar1 = mbsnrtowcs(__dst,__src,__nmc,__len,__ps);
  return sVar1;
}


/* ELF VA 0x00772380 | <EXTERNAL>::mbrtowc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t mbrtowc(wchar_t *__pwc,char *__s,size_t __n,mbstate_t *__p)

{
  size_t sVar1;
  
                    /* try { // try from 00872384 to 009723b7 has its CatchHandler @ 008758c0 */
  sVar1 = mbrtowc(__pwc,__s,__n,__p);
  return sVar1;
}


/* ELF VA 0x00772390 | <EXTERNAL>::mbtowc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mbtowc(wchar_t *__pwc,char *__s,size_t __n)

{
  int iVar1;
  
  iVar1 = mbtowc(__pwc,__s,__n);
  return iVar1;
}


/* ELF VA 0x007723a0 | <EXTERNAL>::__ctype_get_mb_cur_max */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t __ctype_get_mb_cur_max(void)

{
  size_t sVar1;
  
  sVar1 = __ctype_get_mb_cur_max();
  return sVar1;
}


/* ELF VA 0x007723b0 | <EXTERNAL>::mbrlen */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t mbrlen(char *__s,size_t __n,mbstate_t *__ps)

{
  size_t sVar1;
  
  sVar1 = mbrlen(__s,__n,__ps);
  return sVar1;
}


/* ELF VA 0x007723c0 | <EXTERNAL>::strtoll_l */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong strtoll_l(char *__nptr,char **__endptr,int __base,__locale_t __loc)

{
  longlong lVar1;
  
                    /* try { // try from 008723c0 to 009723d3 has its CatchHandler @ 0087571c */
  lVar1 = strtoll_l(__nptr,__endptr,__base,__loc);
  return lVar1;
}


/* ELF VA 0x007723d0 | <EXTERNAL>::strtoull_l */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulonglong strtoull_l(char *__nptr,char **__endptr,int __base,__locale_t __loc)

{
  ulonglong uVar1;
  
                    /* try { // try from 008723d8 to 009723df has its CatchHandler @ 00875364 */
  uVar1 = strtoull_l(__nptr,__endptr,__base,__loc);
  return uVar1;
}


/* ELF VA 0x007723e0 | <EXTERNAL>::strtold_l */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double strtold_l(char *__nptr,char **__endptr,__locale_t __loc)

{
  double dVar1;
  
                    /* try { // try from 008723e8 to 009723fb has its CatchHandler @ 00875718 */
  dVar1 = strtold_l(__nptr,__endptr,__loc);
  return dVar1;
}


/* ELF VA 0x007723f0 | <EXTERNAL>::pathconf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long pathconf(char *__path,int __name)

{
  long lVar1;
  
  lVar1 = pathconf(__path,__name);
  return lVar1;
}


/* ELF VA 0x00772400 | <EXTERNAL>::vfprintf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
                    /* try { // try from 00872404 to 00972417 has its CatchHandler @ 00875714 */
  iVar1 = vfprintf(__s,__format,__arg);
  return iVar1;
}


/* ELF VA 0x00772410 | <EXTERNAL>::fputc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputc(__c,__stream);
  return iVar1;
}


/* ELF VA 0x00772420 | <EXTERNAL>::android_set_abort_message */

void android_set_abort_message(void)

{
                    /* try { // try from 00872420 to 00972433 has its CatchHandler @ 00875710 */
  android_set_abort_message();
  return;
}


/* ELF VA 0x00772430 | <EXTERNAL>::openlog */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void openlog(char *__ident,int __option,int __facility)

{
  openlog(__ident,__option,__facility);
  return;
}


/* ELF VA 0x00772440 | <EXTERNAL>::syslog */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void syslog(int __pri,char *__fmt,...)

{
  syslog(__pri,__fmt);
  return;
}


/* ELF VA 0x00772450 | <EXTERNAL>::closelog */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void closelog(void)

{
                    /* try { // try from 00872450 to 0097245f has its CatchHandler @ 0087535c */
  closelog();
  return;
}


/* ELF VA 0x00772460 | <EXTERNAL>::posix_memalign */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int posix_memalign(void **__memptr,size_t __alignment,size_t __size)

{
  int iVar1;
  
  iVar1 = posix_memalign(__memptr,__alignment,__size);
  return iVar1;
}


/* ELF VA 0x00772470 | <EXTERNAL>::__assert2 */

void __assert2(void)

{
  __assert2();
  return;
}


/* ELF VA 0x00772480 | <EXTERNAL>::__cxa_thread_atexit_impl */

void __cxa_thread_atexit_impl(void)

{
  __cxa_thread_atexit_impl();
  return;
}


/* ELF VA 0x00772490 | <EXTERNAL>::pthread_once */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
  int iVar1;
  
  iVar1 = pthread_once(__once_control,__init_routine);
  return iVar1;
}


/* ELF VA 0x007724a0 | <EXTERNAL>::pthread_rwlock_rdlock */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_rwlock_rdlock(pthread_rwlock_t *__rwlock)

{
  int iVar1;
  
  iVar1 = pthread_rwlock_rdlock(__rwlock);
  return iVar1;
}

